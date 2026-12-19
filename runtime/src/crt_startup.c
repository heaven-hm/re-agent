/* Explicit audited host service for the static CRT/process anchor range.
 *
 * Crt_WinMainStartup (0x004A50F5) is a static CRT/process startup anchor:
 * the src/ native bridge rejects it (stage "reserved", reason
 * "crt-or-reserved") and it has no native hook, so in strict native mode
 * the recompiled guest entry wall rejects the PE entry before any
 * bootstrap work runs. This host service performs the audited Stage-0
 * bootstrap from the recovered body (src/core/Crt_WinMainStartup.c) and
 * docs/CRT_STARTUP_DEPENDENCY_MAP.md:
 *
 *   * GetVersion -> the version globals at 0x936070/74/78/7C,
 *   * GetCommandLineA -> the command line pointer stored in the
 *     globalData_00c32554 slot,
 *   * GetStartupInfoA -> the show-window parameter (10 when the
 *     STARTUPINFO flag is absent, else wShowWindow),
 *   * GetModuleHandleA(NULL) -> the module handle argument.
 *
 * It then calls the game's WinMain (AppMain_WinMain @ 0x0048F530) with
 * the recovered argument list (module, 0, cmdline, show) through
 * guest_call_host_native: that entry only runs a registered C11 native and
 * never dispatches into generated guest code. The remaining CRT init helpers
 * (Unresolved_004A*) and Crt_ProcessExit are deferred; AppMain_WinMain has no
 * native yet, so strict boot stops there with an explicit fatal.
 *
 * The service is strict-native only: when the strict policy is off it
 * declines, so hybrid/original runs keep the guest (recompiled) path.
 */
#include "recomp.h"
#include "runtime.h"

#include <stdint.h>

/* Host Win32 bridge functions (runtime/src/src_win32_bridge.c). */
uint32_t GetVersion(void);
void *GetCommandLineA(void);
void *GetModuleHandleA(uintptr_t);
uint32_t GetStartupInfoA(uintptr_t);

/* Anchor addresses served by this host service. */
static const uint32_t g_crt_anchor_addrs[] = {
    0x004A50F5u,                       /* Crt_WinMainStartup */
};

/* STARTUPINFOA is 68 bytes (cb, dwFlags, wShowWindow, ...). The shim
 * implementation zeroes cb bytes at the pointer, so a full-size host
 * buffer is required. */
#define CRT_STARTUPINFOA_SIZE 68u

uint32_t rt_crt_host_anchor_lookup(uint32_t addr)
{
    for (uint32_t i = 0; i < (uint32_t)(sizeof(g_crt_anchor_addrs) / sizeof(g_crt_anchor_addrs[0])); i++) {
        if (g_crt_anchor_addrs[i] == addr)
            return addr;
    }
    return 0;
}

void rt_crt_host_winmain_startup(Ctx *c)
{
    /* Strict native policy only: decline (do nothing) elsewhere so the
     * hybrid/original guest path is preserved. */
    if (!rt_native_strict())
        return;

    /* GetVersion -> version globals (recovered Crt_WinMainStartup). */
    uint32_t v = GetVersion();
    WR32(0x93607Cu, (v >> 8) & 0xFFu);
    WR32(0x936078u, v & 0xFFu);
    WR32(0x936074u, (v & 0xFFu) * 0x100u + ((v >> 8) & 0xFFu));
    WR32(0x936070u, v >> 16);

    /* GetCommandLineA -> command line pointer (globalData_00c32554).
     * The store keeps the 32-bit guest slot (the host pointer is
     * truncated); the full host pointer is passed to AppMain_WinMain
     * through guest_call_host_native, which mirrors it into the guest stack. */
    void *cmd = GetCommandLineA();
    WR32(0xC32554u, (uint32_t)(uintptr_t)cmd);

    /* GetStartupInfoA -> show parameter (10 when the flag is absent). */
    uint8_t si_buf[CRT_STARTUPINFOA_SIZE];
    memset(si_buf, 0, sizeof(si_buf));
    (void)GetStartupInfoA((uintptr_t)si_buf);
    uint32_t dwFlags = (uint32_t)si_buf[4] | ((uint32_t)si_buf[5] << 8) |
                       ((uint32_t)si_buf[6] << 16) | ((uint32_t)si_buf[7] << 24);
    uint32_t show = ((dwFlags & 1u) == 0u) ? 10u
                   : (uint32_t)si_buf[8] | ((uint32_t)si_buf[9] << 8);

    void *mod = GetModuleHandleA(0);

    /* AppMain_WinMain (0x0048F530), recovered argument list:
     * (module, 0, cmdline, show). */
    uintptr_t hargs[4] = { (uintptr_t)mod, 0u, (uintptr_t)cmd, show };
    (void)guest_call_host_native(c, 0x0048F530u, 4, hargs);
}
