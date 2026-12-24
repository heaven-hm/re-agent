/*
 * Project I.G.I. (2000) - types the retail image names.
 *
 * The original executable was built against the Windows headers and the
 * MSVC runtime. This reconstruction is compiled on hosts that have neither,
 * so the Windows types and CRT structures the recovered code mentions are
 * declared here. `platform/` supplies the imported functions themselves.
 *
 * Nothing here is copied from the Windows SDK: these are the widths the
 * 32-bit target uses, written out so the tree can be compiled anywhere.
 */
#ifndef IGI_WIN32_H
#define IGI_WIN32_H

#include <stddef.h>
#include <stdint.h>

#include "win32_guest_remap.h"

/* ------------- scalar types -------------------------------------------- */

typedef const char *LPCSTR;
typedef char *LPSTR;
typedef const uint16_t *LPCWSTR;
typedef uint16_t *LPWSTR;
typedef int32_t LRESULT;
typedef uint32_t WPARAM;
typedef int32_t LPARAM;
typedef uint32_t UINT;
typedef int32_t BOOL;
typedef uint32_t DWORD;
typedef uint16_t WORD;
typedef uint8_t BYTE;
typedef uint16_t WCHAR;
typedef char CHAR;
typedef void *PVOID;
typedef void *LPVOID;
typedef void *LPCVOID;
typedef uint32_t COLORREF;
typedef uint16_t ATOM;
typedef int32_t LONG;
typedef uint32_t ULONG;
typedef uint32_t LCID;
typedef int32_t errno_t;
typedef uint32_t MMRESULT;
typedef uint32_t MCIERROR;
typedef int32_t HRESULT;
typedef uintptr_t UINT_PTR;
typedef uintptr_t ULONG_PTR;
typedef intptr_t LONG_PTR;
typedef intptr_t INT_PTR;
typedef uintptr_t DWORD_PTR;

/* ------------- handles -------------------------------------------------- */

typedef struct HWND__ { uint8_t unused; } HWND__, *HWND;
typedef struct HINSTANCE__ { uint8_t unused; } *HINSTANCE;
typedef struct HMODULE__ { uint8_t unused; } *HMODULE;
typedef void *HANDLE;
typedef void *HDC;
typedef void *HGDIOBJ;
typedef void *HICON;
typedef void *HCURSOR;
typedef void *HMENU;
typedef void *HBRUSH;
typedef void *HFONT;
typedef void *HBITMAP;
typedef struct HMIXER__ { uint8_t unused; } *HMIXER;
typedef HMIXER *LPHMIXER;
typedef struct HMIXER__ *HMIXEROBJ;

/* ------------- pointer aliases ------------------------------------------ */

typedef char *LPCH;
typedef int8_t sbyte;
typedef uint16_t *LPWCH;
typedef int32_t *LPBOOL;
typedef uint16_t *LPWORD;
typedef uint32_t *LPDWORD;
typedef int32_t *PLONG;
typedef int32_t *LPLONG;
typedef uint32_t (*FARPROC)();
typedef void *LPUNKNOWN;

/* ------------- small structures ---------------------------------------- */

typedef struct {
    uint32_t dwLowDateTime;
    uint32_t dwHighDateTime;
} FILETIME;
typedef FILETIME *LPFILETIME;

typedef struct tagPOINT {
    LONG x;
    LONG y;
} POINT, *LPPOINT, tagPOINT;

typedef struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;
} RECT, *LPRECT, tagRECT;

typedef struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
} MSG, tagMSG;

typedef struct {
    UINT style;
    void *lpfnWndProc;
    int32_t cbClsExtra;
    int32_t cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCSTR lpszMenuName;
    const char *lpszClassName;
} WNDCLASSA, tagWNDCLASSA;

typedef struct {
    union {
        struct {
            uint32_t LowPart;
            int32_t HighPart;
        } u;
        int64_t QuadPart;
    } v;
} LARGE_INTEGER, *PLARGE_INTEGER;

typedef struct {
    uint32_t Internal;
    uint32_t InternalHigh;
    uint32_t Offset;
    uint32_t OffsetHigh;
    HANDLE hEvent;
} OVERLAPPED, *LPOVERLAPPED;

typedef struct {
    uint32_t Data1;
    uint16_t Data2;
    uint16_t Data3;
    uint8_t Data4[8];
} IID, *LPIID;

typedef struct {
    uint32_t nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
} SECURITY_ATTRIBUTES, *LPSECURITY_ATTRIBUTES, _SECURITY_ATTRIBUTES;

typedef struct {
    uint16_t wYear;
    uint16_t wMonth;
    uint16_t wDayOfWeek;
    uint16_t wDay;
    uint16_t wHour;
    uint16_t wMinute;
    uint16_t wSecond;
    uint16_t wMilliseconds;
} SYSTEMTIME, *PSYSTEMTIME, _SYSTEMTIME;

typedef struct {
    uint32_t dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    uint32_t nFileSizeHigh;
    uint32_t nFileSizeLow;
    uint32_t dwReserved0;
    uint32_t dwReserved1;
    char cFileName[260];
    char cAlternateFileName[14];
} WIN32_FIND_DATAA, *LPWIN32_FIND_DATAA, _WIN32_FIND_DATAA;

typedef struct {
    uint32_t dwOSVersionInfoSize;
    uint32_t dwMajorVersion;
    uint32_t dwMinorVersion;
    uint32_t dwBuildNumber;
    uint32_t dwPlatformId;
    char szCSDVersion[128];
} OSVERSIONINFOA, *LPOSVERSIONINFOA;

typedef struct {
    uint32_t cb;
    char *lpReserved;
    char *lpDesktop;
    char *lpTitle;
    uint32_t dwX;
    uint32_t dwY;
    uint32_t dwXSize;
    uint32_t dwYSize;
    uint32_t dwXCountChars;
    uint32_t dwYCountChars;
    uint32_t dwFillAttribute;
    uint32_t dwFlags;
    uint16_t wShowWindow;
    uint16_t cbReserved2;
    uint8_t *lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
} STARTUPINFOA, *LPSTARTUPINFOA, _STARTUPINFOA;

typedef struct {
    uint32_t MaxCharSize;
    uint8_t DefaultChar[2];
    uint8_t LeadByte[12];
} cpinfo, _cpinfo;

/* The recovered CRT helpers read the MSVC FILE layout, which differs from
 * the host libc's FILE. This structure carries the fields they use. */
typedef struct IGI_FILE {
    uint32_t _flag;
    char *_base;
    char *_ptr;
    int32_t _cnt;
    int32_t _file;
    char *_tmpfname;
} IGI_FILE;

/* ------------------- multimedia mixer structures ------------------------ */

typedef struct tagMIXERLINEA {
    uint32_t cbStruct;
    uint32_t dwDestination;
    uint32_t dwSource;
    uint32_t dwLineID;
    uint32_t fdwLine;
    uint32_t dwUser;
    uint32_t dwComponentType;
    uint32_t cChannels;
    uint32_t cConnections;
    uint32_t cControls;
    char szShortName[16];
    char szName[64];
    struct {
        uint32_t dwType;
        uint32_t dwDeviceID;
        uint16_t wMid;
        uint16_t wPid;
        uint32_t vDriverVersion;
        char szPname[32];
    } Target;
    uint32_t dwControlID;
    uint32_t dwControlType;
    uint32_t fdwControl;
    uint32_t cMultipleItems;
    struct {
        int32_t lMinimum;
        int32_t lMaximum;
    } Bounds;
    struct {
        uint32_t cSteps;
        uint32_t cbCustomData;
        uint32_t dwReserved[6];
    } Metrics;
    uint32_t cbmxctrl;
    struct tagMIXERLINEA *pamxctrl;
    uint32_t cbDetails;
    struct tagMIXERLINEA *paDetails;
    union {
        void *hwndOwner;
        uint32_t cMultipleItems;
    } u;
} MIXERLINEA, MIXERCONTROLA, MIXERLINECONTROLSA, MIXERCAPSA,
  tagMIXERLINEA, tagMIXERCONTROLA, tagMIXERLINECONTROLSA,
  *LPMIXERLINEA, *LPMIXERCONTROLA, *LPMIXERLINECONTROLSA, *LPMIXERCAPSA;

typedef struct {
    uint32_t cbStruct;
    uint32_t dwControlID;
    uint32_t cChannels;
    uint32_t cMultipleItems;
    uint32_t cbDetails;
    MIXERLINEA *paDetails;
    union {
        void *hwndOwner;
        uint32_t cMultipleItems;
    } u;
} MIXERCONTROLDETAILS, tMIXERCONTROLDETAILS, *LPMIXERCONTROLDETAILS;

/* --------------------------- display mode ------------------------------- */

typedef struct {
    char dmDeviceName[32];
    uint16_t dmSpecVersion;
    uint16_t dmDriverVersion;
    uint16_t dmSize;
    uint16_t dmDriverExtra;
    uint32_t dmFields;
    int32_t dmPositionX;
    int32_t dmPositionY;
    uint32_t dmDisplayOrientation;
    uint32_t dmDisplayFixedOutput;
    int16_t dmColor;
    int16_t dmDuplex;
    int16_t dmYResolution;
    int16_t dmTTOption;
    int16_t dmCollate;
    char dmFormName[32];
    uint16_t dmLogPixels;
    uint32_t dmBitsPerPel;
    uint32_t dmPelsWidth;
    uint32_t dmPelsHeight;
    uint32_t dmDisplayFlags;
    uint32_t dmDisplayFrequency;
} DEVMODEA, *LPDEVMODEA;

/* ---------------------- structured exception handling ------------------- */

typedef struct {
    uint32_t ExceptionCode;
    uint32_t ExceptionFlags;
    void *ExceptionRecord;
    void *ExceptionAddress;
    uint32_t NumberParameters;
    uint32_t __unusedAlignment;
    uint32_t ExceptionInformation[15];
} EXCEPTION_RECORD;
typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct {
    uint32_t placeholder[64];
} CONTEXT;
typedef CONTEXT *PCONTEXT;

typedef struct {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
} _EXCEPTION_POINTERS;
typedef _EXCEPTION_POINTERS *PEXCEPTION_POINTERS;

/* Ghidra calls an unrecovered 10-byte value `unkbyte10`; on this target it is
 * an x87 extended-precision number. `int3`/`uint3` are three-byte integers,
 * carried in 32 bits. */
typedef long double unkbyte10;
typedef uint32_t int3;
typedef uint32_t uint3;
typedef uint32_t unkint10;

/* ------------------- x87 & compiler pseudo-intrinsics ------------------- */

double fsin(double);
double fcos(double);
double fptan(double);
double fpatan(double, double);
double fscale(double, double);
double f2xm1(double);
double log2(double);
double SQRT(double);
double ABS(double);
double ROUND(double);
uint32_t CARRY4(uint32_t, uint32_t);
void *swi(int32_t);

/* Ghidra prints `NAN(x)` for the x87 unordered comparison. */
static inline int igi_nan_cmp(double value) { return value != value; }

/* Reinterpret a 32-bit float bit pattern. The decompiler prints `(float)bits`
 * where the target stores a float and reloads its bits (or the reverse); a C
 * cast would convert the numeric value instead. */
static inline float igi_bits_float(uint32_t bits) { float f; memcpy(&f, &bits, 4); return f; }

/* Guest x87 control word (runtime/src/main.c). Use these when a recovered body
 * reads or writes the control word through fnstcw/fldcw. */
uint32_t igi_x87_control(void);
void igi_x87_set_control(uint32_t control);

/* Guest x87 status word (runtime/src/main.c): the exception bits and condition codes
 * a recovered body has to model when retail executes an x87 instruction whose only
 * observable effect is in that word. */
uint32_t igi_x87_status(void);
void igi_x87_set_status(uint32_t status);

/* The x87 int<->float conversions (runtime/src/main.c), so a recovered body can model
 * `fild m32; fstp m32` and `fld m32; fistp m32` without naming a C float or double type.
 * Both honour the guest control word's rounding mode. */
uint32_t igi_x87_i32_to_f32(uint32_t value);   /* fild m32; fstp m32  int32 -> float32 bits */
int32_t igi_x87_f32_to_i32(uint32_t bits);     /* fld m32; fistp m32  float32 bits -> int32 */

/* The x87 compare instructions set C3 for both "equal" and "unordered", and the
 * retail code tests C3 (`fnstsw ax; test ah, 0x40`) to accept a component. C's
 * `==` is false for NaN, so use this when reproducing that test. */
static inline int igi_x87_equal(double a, double b) { return a == b || igi_nan_cmp(a) || igi_nan_cmp(b); }

#define NAN (__builtin_nanf(""))

/* Windows keeps the SEH registration chain in this thread-local global. */
extern void *ExceptionList;

#ifndef INFINITY
#define INFINITY (__builtin_inff())
#endif

/* ------------- portable host boundary prototypes ------------------------ */
/* Pointer/handle-returning boundary calls */
void *CreateFileA();
void *CreateICA();
void *CreateMutexA();
void *CreateWindowExA();
void *FindFirstFileA();
void *GetCommandLineA();
void *GetCurrentProcess();
void *GetDC();
void *GetEnvironmentStrings();
void *GetEnvironmentStringsW();
void *GetForegroundWindow();
void *GetModuleHandleA();
FARPROC GetProcAddress();
void *GetStdHandle();
void *HeapAlloc();
void *HeapCreate();
void *HeapReAlloc();
void *ICLocate();
void *LoadCursorA();
void *LoadIconA();
void *LoadLibraryA();
void *VirtualAlloc();

/* Integer/status/void boundary calls */
uint32_t AVIFileExit();
uint32_t AVIFileGetStream();
uint32_t AVIFileInfoA();
uint32_t AVIFileInit();
uint32_t AVIFileOpenA();
uint32_t AVIFileRelease();
uint32_t AVIStreamInfoA();
uint32_t AVIStreamRead();
uint32_t AVIStreamReadFormat();
uint32_t AVIStreamRelease();
uint32_t AdjustWindowRect();
uint32_t ClientToScreen();
uint32_t CloseHandle();
uint32_t CoCreateInstance();
uint32_t CoInitialize();
uint32_t CoUninitialize();
uint32_t CompareFileTime();
uint32_t DebugBreak();
uint32_t DefWindowProcA();
uint32_t DeleteDC();
uint32_t DeleteFileA();
uint32_t DirectDrawCreateEx();
uint32_t DirectDrawEnumerateExA();
uint32_t DirectInputCreateA();
uint32_t DirectInputCreateEx();
uint32_t DestroyWindow();
uint32_t DispatchMessageA();
uint32_t ExitProcess();
uint32_t FindClose();
uint32_t FindNextFileA();
uint32_t FlushFileBuffers();
uint32_t FreeEnvironmentStringsA();
uint32_t FreeEnvironmentStringsW();
uint32_t FreeLibrary();
uint32_t GetACP();
uint32_t GetCPInfo();
uint32_t GetClientRect();
uint32_t GetDeviceCaps();
uint32_t GetDriveTypeA();
uint32_t GetEnvironmentVariableA();
uint32_t GetFileTime();
uint32_t GetFileType();
uint32_t GetLastError();
uint32_t GetLocalTime();
uint32_t GetLocaleInfoA();
uint32_t GetMessageA();
uint32_t GetModuleFileNameA();
uint32_t GetOEMCP();
uint32_t GetStartupInfoA();
uint32_t GetStringTypeA();
uint32_t GetStringTypeW();
uint32_t GetSystemMetrics();
uint32_t GetTickCount();
uint32_t GetVersion();
uint32_t GetVersionExA();
uint32_t GetWindowLongA();
uint32_t HeapDestroy();
uint32_t HeapFree();
uint32_t ICClose();
uint32_t ICDecompress();
uint32_t ICSendMessage();
uint32_t InvalidateRect();
uint32_t LCMapStringA();
uint32_t LCMapStringW();
uint32_t MessageBoxA();
uint32_t MultiByteToWideChar();
uint32_t Ordinal_1();
uint32_t OutputDebugStringA();
uint32_t PeekMessageA();
uint32_t PostMessageA();
uint32_t PostQuitMessage();
uint32_t QueryPerformanceCounter();
uint32_t RaiseException();
uint32_t ReadFile();
uint32_t RegisterClassA();
uint32_t ReleaseDC();
uint32_t ReleaseMutex();
uint32_t RtlUnwind();
uint32_t SetEndOfFile();
uint32_t SetFilePointer();
uint32_t SetFocus();
uint32_t SetForegroundWindow();
uint32_t SetHandleCount();
uint32_t SetStdHandle();
uint32_t SetWindowPos();
uint32_t SetWindowTextA();
uint32_t ShowCursor();
uint32_t ShowWindow();
uint32_t Sleep();
uint32_t TerminateProcess();
uint32_t TranslateMessage();
uint32_t UnhandledExceptionFilter();
uint32_t UnregisterClassA();
uint32_t UpdateWindow();
uint32_t VirtualFree();
uint32_t WideCharToMultiByte();
uint32_t WriteFile();
uint32_t mciSendCommandA();
uint32_t mixerClose();
uint32_t mixerGetControlDetailsA();
uint32_t mixerGetDevCapsA();
uint32_t mixerGetLineControlsA();
uint32_t mixerGetLineInfoA();
uint32_t mixerGetNumDevs();
uint32_t mixerOpen();
uint32_t mixerSetControlDetails();

#endif
