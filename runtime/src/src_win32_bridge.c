/* Portable host bridge for external boundary symbols referenced by src/.
 *
 * No Windows headers or Win32 APIs are used: x87/decompiler intrinsics map to
 * standard C11 math, and Win32/DirectX/AVI/Mixer calls route directly through
 * igi-recomp's registered shim imports on SDL2 + OpenGL.
 */
#include "runtime.h"
#include "../../src/win32_guest_remap.h"

#include <math.h>
#include <stdint.h>
#include <string.h>

/* ---- x87 & Ghidra decompiler intrinsics -------------------------------- */

double fsin(double x) { return sin(x); }
double fcos(double x) { return cos(x); }
double fptan(double x) { return tan(x); }
double fpatan(double y, double x) { return atan2(y, x); }
double fscale(double x, double y) { return ldexp(x, (int)y); }
double f2xm1(double x) { return exp2(x) - 1.0; }
double SQRT(double x) { return sqrt(x); }
double ABS(double x) { return fabs(x); }
double ROUND(double x) { return rint(x); }

uint32_t CARRY4(uint32_t a, uint32_t b)
{
    return (uint32_t)(a + b) < a ? 1u : 0u;
}

void *swi(int32_t num)
{
    (void)num;
    return NULL;
}

void *ExceptionList = NULL;

/* ---- Portable Win32/DirectX/AVI/Mixer bridge into shim/ ---------------- */

static uint32_t find_import_thunk(const char *name)
{
    for (uint32_t i = 0; i < g_guest_import_count; i++) {
        if (strcmp(g_guest_imports[i].name, name) == 0) {
            return RD32(g_guest_imports[i].slot);
        }
    }
    return 0u;
}

static inline int is_host_ptr(uintptr_t val)
{
    if (val < 0x100000000ull) {
        return 0;
    }
    uintptr_t base = (uintptr_t)g_mem;
    if (val >= base && val < base + (uintptr_t)g_guest_mem_size) {
        return 0;
    }
    return 1;
}

#define BOUNCE_BYTES 512u

static uint32_t call_shim_import(const char *name, int nargs, const uintptr_t *raw_args)
{
    Ctx *c = rt_current_ctx();
    uint32_t thunk = find_import_thunk(name);
    if (!thunk) {
        rt_fatal(c, "src bridge: missing import %s", name);
    }

    uint32_t guest_args[16] = {0};
    void *host_ptrs[16] = {0};
    uint32_t bounce_addrs[16] = {0};
    uint32_t saved_esp = c->r[4];

    for (int i = 0; i < nargs && i < 16; i++) {
        uintptr_t v = raw_args[i];
        if (is_host_ptr(v)) {
            c->r[4] = (c->r[4] - BOUNCE_BYTES) & ~15u;
            bounce_addrs[i] = c->r[4];
            host_ptrs[i] = (void *)v;
            memcpy(g_mem + bounce_addrs[i], host_ptrs[i], BOUNCE_BYTES);
            guest_args[i] = bounce_addrs[i];
        } else {
            guest_args[i] = (uint32_t)v;
        }
    }

    uint32_t res = guest_call(c, thunk, nargs, guest_args);

    for (int i = 0; i < nargs && i < 16; i++) {
        if (host_ptrs[i]) {
            memcpy(host_ptrs[i], g_mem + bounce_addrs[i], BOUNCE_BYTES);
        }
    }
    c->r[4] = saved_esp;
    return res;
}

static inline void *guest_ret_ptr(uint32_t v)
{
    return v ? (void *)(g_mem + v) : NULL;
}

/* ---- Direct memory / heap helpers (also consistent with shim/kernel32) - */

void *HeapAlloc(uintptr_t heap, uint32_t flags, uint32_t size)
{
    uintptr_t args[3] = {heap, flags, size};
    return guest_ret_ptr(call_shim_import("HeapAlloc", 3, args));
}

uint32_t HeapFree(uintptr_t heap, uint32_t flags, uintptr_t ptr)
{
    uintptr_t args[3] = {heap, flags, ptr};
    return call_shim_import("HeapFree", 3, args);
}

void *HeapReAlloc(uintptr_t heap, uint32_t flags, uintptr_t ptr, uint32_t size)
{
    uintptr_t args[4] = {heap, flags, ptr, size};
    return guest_ret_ptr(call_shim_import("HeapReAlloc", 4, args));
}

void *HeapCreate(uint32_t opts, uint32_t init_sz, uint32_t max_sz)
{
    uintptr_t args[3] = {opts, init_sz, max_sz};
    return guest_ret_ptr(call_shim_import("HeapCreate", 3, args));
}

uint32_t HeapDestroy(uintptr_t heap)
{
    uintptr_t args[1] = {heap};
    return call_shim_import("HeapDestroy", 1, args);
}

void *VirtualAlloc(uintptr_t addr, uint32_t size, uint32_t type, uint32_t prot)
{
    uintptr_t args[4] = {addr, size, type, prot};
    return guest_ret_ptr(call_shim_import("VirtualAlloc", 4, args));
}

uint32_t VirtualFree(uintptr_t addr, uint32_t size, uint32_t type)
{
    uintptr_t args[3] = {addr, size, type};
    return call_shim_import("VirtualFree", 3, args);
}

/* ---- Generated wrappers for all remaining shim imports ----------------- */

#define BRIDGE_0_INT(fn, imp) uint32_t fn(void) { return call_shim_import(imp, 0, NULL); }
#define BRIDGE_0_PTR(fn, imp) void *fn(void) { return guest_ret_ptr(call_shim_import(imp, 0, NULL)); }
#define BRIDGE_1_INT(fn, imp) uint32_t fn(uintptr_t a0) { uintptr_t a[1] = {a0}; return call_shim_import(imp, 1, a); }
#define BRIDGE_1_PTR(fn, imp) void *fn(uintptr_t a0) { uintptr_t a[1] = {a0}; return guest_ret_ptr(call_shim_import(imp, 1, a)); }
#define BRIDGE_2_INT(fn, imp) uint32_t fn(uintptr_t a0, uintptr_t a1) { uintptr_t a[2] = {a0, a1}; return call_shim_import(imp, 2, a); }
#define BRIDGE_2_PTR(fn, imp) void *fn(uintptr_t a0, uintptr_t a1) { uintptr_t a[2] = {a0, a1}; return guest_ret_ptr(call_shim_import(imp, 2, a)); }
#define BRIDGE_3_INT(fn, imp) uint32_t fn(uintptr_t a0, uintptr_t a1, uintptr_t a2) { uintptr_t a[3] = {a0, a1, a2}; return call_shim_import(imp, 3, a); }
#define BRIDGE_3_PTR(fn, imp) void *fn(uintptr_t a0, uintptr_t a1, uintptr_t a2) { uintptr_t a[3] = {a0, a1, a2}; return guest_ret_ptr(call_shim_import(imp, 3, a)); }
#define BRIDGE_4_INT(fn, imp) uint32_t fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3) { uintptr_t a[4] = {a0, a1, a2, a3}; return call_shim_import(imp, 4, a); }
#define BRIDGE_4_PTR(fn, imp) void *fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3) { uintptr_t a[4] = {a0, a1, a2, a3}; return guest_ret_ptr(call_shim_import(imp, 4, a)); }
#define BRIDGE_5_INT(fn, imp) uint32_t fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4) { uintptr_t a[5] = {a0, a1, a2, a3, a4}; return call_shim_import(imp, 5, a); }
#define BRIDGE_5_PTR(fn, imp) void *fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4) { uintptr_t a[5] = {a0, a1, a2, a3, a4}; return guest_ret_ptr(call_shim_import(imp, 5, a)); }
#define BRIDGE_6_INT(fn, imp) uint32_t fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4, uintptr_t a5) { uintptr_t a[6] = {a0, a1, a2, a3, a4, a5}; return call_shim_import(imp, 6, a); }
#define BRIDGE_7_INT(fn, imp) uint32_t fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4, uintptr_t a5, uintptr_t a6) { uintptr_t a[7] = {a0, a1, a2, a3, a4, a5, a6}; return call_shim_import(imp, 7, a); }
#define BRIDGE_7_PTR(fn, imp) void *fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4, uintptr_t a5, uintptr_t a6) { uintptr_t a[7] = {a0, a1, a2, a3, a4, a5, a6}; return guest_ret_ptr(call_shim_import(imp, 7, a)); }
#define BRIDGE_8_INT(fn, imp) uint32_t fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4, uintptr_t a5, uintptr_t a6, uintptr_t a7) { uintptr_t a[8] = {a0, a1, a2, a3, a4, a5, a6, a7}; return call_shim_import(imp, 8, a); }
#define BRIDGE_12_PTR(fn, imp) void *fn(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4, uintptr_t a5, uintptr_t a6, uintptr_t a7, uintptr_t a8, uintptr_t a9, uintptr_t a10, uintptr_t a11) { uintptr_t a[12] = {a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11}; return guest_ret_ptr(call_shim_import(imp, 12, a)); }

/* KERNEL32 */
BRIDGE_1_INT(CloseHandle, "CloseHandle")
BRIDGE_2_INT(CompareFileTime, "CompareFileTime")
BRIDGE_7_PTR(CreateFileA, "CreateFileA")
BRIDGE_3_PTR(CreateMutexA, "CreateMutexA")
BRIDGE_1_INT(DebugBreak, "DebugBreak")
BRIDGE_1_INT(DeleteFileA, "DeleteFileA")
BRIDGE_1_INT(ExitProcess, "ExitProcess")
BRIDGE_1_INT(FindClose, "FindClose")
BRIDGE_2_PTR(FindFirstFileA, "FindFirstFileA")
BRIDGE_2_INT(FindNextFileA, "FindNextFileA")
BRIDGE_1_INT(FlushFileBuffers, "FlushFileBuffers")
BRIDGE_1_INT(FreeEnvironmentStringsA, "FreeEnvironmentStringsA")
BRIDGE_1_INT(FreeEnvironmentStringsW, "FreeEnvironmentStringsW")
BRIDGE_1_INT(FreeLibrary, "FreeLibrary")
BRIDGE_0_INT(GetACP, "GetACP")
BRIDGE_2_INT(GetCPInfo, "GetCPInfo")
BRIDGE_0_PTR(GetCommandLineA, "GetCommandLineA")
BRIDGE_0_PTR(GetCurrentProcess, "GetCurrentProcess")
BRIDGE_1_INT(GetDriveTypeA, "GetDriveTypeA")
BRIDGE_0_PTR(GetEnvironmentStrings, "GetEnvironmentStrings")
BRIDGE_0_PTR(GetEnvironmentStringsW, "GetEnvironmentStringsW")
BRIDGE_3_INT(GetEnvironmentVariableA, "GetEnvironmentVariableA")
BRIDGE_4_INT(GetFileTime, "GetFileTime")
BRIDGE_1_INT(GetFileType, "GetFileType")
BRIDGE_0_INT(GetLastError, "GetLastError")
BRIDGE_1_INT(GetLocalTime, "GetLocalTime")
BRIDGE_4_INT(GetLocaleInfoA, "GetLocaleInfoA")
BRIDGE_3_INT(GetModuleFileNameA, "GetModuleFileNameA")
BRIDGE_1_PTR(GetModuleHandleA, "GetModuleHandleA")
BRIDGE_0_INT(GetOEMCP, "GetOEMCP")
BRIDGE_2_PTR(GetProcAddress, "GetProcAddress")
BRIDGE_1_INT(GetStartupInfoA, "GetStartupInfoA")
BRIDGE_1_PTR(GetStdHandle, "GetStdHandle")
BRIDGE_5_INT(GetStringTypeA, "GetStringTypeA")
BRIDGE_4_INT(GetStringTypeW, "GetStringTypeW")
BRIDGE_0_INT(GetTickCount, "GetTickCount")
BRIDGE_0_INT(GetVersion, "GetVersion")
BRIDGE_1_INT(GetVersionExA, "GetVersionExA")
BRIDGE_6_INT(LCMapStringA, "LCMapStringA")
BRIDGE_6_INT(LCMapStringW, "LCMapStringW")
BRIDGE_1_PTR(LoadLibraryA, "LoadLibraryA")
BRIDGE_6_INT(MultiByteToWideChar, "MultiByteToWideChar")
BRIDGE_1_INT(OutputDebugStringA, "OutputDebugStringA")
BRIDGE_1_INT(QueryPerformanceCounter, "QueryPerformanceCounter")
BRIDGE_1_INT(RaiseException, "RaiseException")
BRIDGE_5_INT(ReadFile, "ReadFile")
BRIDGE_1_INT(ReleaseMutex, "ReleaseMutex")
BRIDGE_1_INT(RtlUnwind, "RtlUnwind")
BRIDGE_1_INT(SetEndOfFile, "SetEndOfFile")
BRIDGE_4_INT(SetFilePointer, "SetFilePointer")
BRIDGE_1_INT(SetHandleCount, "SetHandleCount")
BRIDGE_2_INT(SetStdHandle, "SetStdHandle")
BRIDGE_1_INT(TerminateProcess, "TerminateProcess")
BRIDGE_1_INT(UnhandledExceptionFilter, "UnhandledExceptionFilter")
BRIDGE_8_INT(WideCharToMultiByte, "WideCharToMultiByte")
BRIDGE_5_INT(WriteFile, "WriteFile")

/* USER32 / GDI32 */
BRIDGE_3_INT(AdjustWindowRect, "AdjustWindowRect")
BRIDGE_2_INT(ClientToScreen, "ClientToScreen")
BRIDGE_4_PTR(CreateICA, "CreateICA")
BRIDGE_12_PTR(CreateWindowExA, "CreateWindowExA")
BRIDGE_4_INT(DefWindowProcA, "DefWindowProcA")
BRIDGE_1_INT(DeleteDC, "DeleteDC")
BRIDGE_1_INT(DispatchMessageA, "DispatchMessageA")
BRIDGE_2_INT(GetClientRect, "GetClientRect")
BRIDGE_1_PTR(GetDC, "GetDC")
BRIDGE_2_INT(GetDeviceCaps, "GetDeviceCaps")
BRIDGE_0_PTR(GetForegroundWindow, "GetForegroundWindow")
BRIDGE_4_INT(GetMessageA, "GetMessageA")
BRIDGE_1_INT(GetSystemMetrics, "GetSystemMetrics")
BRIDGE_2_INT(GetWindowLongA, "GetWindowLongA")
BRIDGE_3_INT(InvalidateRect, "InvalidateRect")
BRIDGE_2_PTR(LoadCursorA, "LoadCursorA")
BRIDGE_2_PTR(LoadIconA, "LoadIconA")
BRIDGE_4_INT(MessageBoxA, "MessageBoxA")
BRIDGE_4_INT(PeekMessageA, "PeekMessageA")
BRIDGE_4_INT(PostMessageA, "PostMessageA")
BRIDGE_1_INT(PostQuitMessage, "PostQuitMessage")
BRIDGE_1_INT(RegisterClassA, "RegisterClassA")
BRIDGE_2_INT(ReleaseDC, "ReleaseDC")
BRIDGE_1_INT(SetFocus, "SetFocus")
BRIDGE_1_INT(SetForegroundWindow, "SetForegroundWindow")
BRIDGE_7_INT(SetWindowPos, "SetWindowPos")
BRIDGE_2_INT(SetWindowTextA, "SetWindowTextA")
BRIDGE_1_INT(ShowCursor, "ShowCursor")
BRIDGE_2_INT(ShowWindow, "ShowWindow")
/* Used by the recovered AppMain_WinMain body (0x0048F822 Sleep, 0x0048F836
 * DestroyWindow); both resolve through the same shim imports the retail IAT uses. */
BRIDGE_1_INT(Sleep, "Sleep")
BRIDGE_1_INT(DestroyWindow, "DestroyWindow")
BRIDGE_1_INT(TranslateMessage, "TranslateMessage")
BRIDGE_2_INT(UnregisterClassA, "UnregisterClassA")
BRIDGE_1_INT(UpdateWindow, "UpdateWindow")

/* COM / DirectX / VFW / WINMM */
BRIDGE_5_INT(CoCreateInstance, "CoCreateInstance")
BRIDGE_1_INT(CoInitialize, "CoInitialize")
BRIDGE_0_INT(CoUninitialize, "CoUninitialize")
BRIDGE_4_INT(DirectDrawCreateEx, "DirectDrawCreateEx")
BRIDGE_3_INT(DirectDrawEnumerateExA, "DirectDrawEnumerateExA")
BRIDGE_4_INT(DirectInputCreateA, "DirectInputCreateA")
BRIDGE_5_INT(DirectInputCreateEx, "DirectInputCreateEx")
BRIDGE_3_INT(Ordinal_1, "#1")
BRIDGE_0_INT(AVIFileExit, "AVIFileExit")
BRIDGE_4_INT(AVIFileGetStream, "AVIFileGetStream")
BRIDGE_3_INT(AVIFileInfoA, "AVIFileInfoA")
BRIDGE_0_INT(AVIFileInit, "AVIFileInit")
BRIDGE_4_INT(AVIFileOpenA, "AVIFileOpenA")
BRIDGE_1_INT(AVIFileRelease, "AVIFileRelease")
BRIDGE_3_INT(AVIStreamInfoA, "AVIStreamInfoA")
BRIDGE_7_INT(AVIStreamRead, "AVIStreamRead")
BRIDGE_4_INT(AVIStreamReadFormat, "AVIStreamReadFormat")
BRIDGE_1_INT(AVIStreamRelease, "AVIStreamRelease")
BRIDGE_1_INT(ICClose, "ICClose")
BRIDGE_6_INT(ICDecompress, "ICDecompress")
BRIDGE_5_PTR(ICLocate, "ICLocate")
BRIDGE_4_INT(ICSendMessage, "ICSendMessage")
BRIDGE_4_INT(mciSendCommandA, "mciSendCommandA")
BRIDGE_1_INT(mixerClose, "mixerClose")
BRIDGE_3_INT(mixerGetControlDetailsA, "mixerGetControlDetailsA")
BRIDGE_3_INT(mixerGetDevCapsA, "mixerGetDevCapsA")
BRIDGE_3_INT(mixerGetLineControlsA, "mixerGetLineControlsA")
BRIDGE_3_INT(mixerGetLineInfoA, "mixerGetLineInfoA")
BRIDGE_0_INT(mixerGetNumDevs, "mixerGetNumDevs")
BRIDGE_5_INT(mixerOpen, "mixerOpen")
BRIDGE_3_INT(mixerSetControlDetails, "mixerSetControlDetails")
