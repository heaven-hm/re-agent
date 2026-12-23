/*
 * Project I.G.I. (2000) - decompiled function 0048F140
 *
 * Name      : AppContext_SetActive
 * Module    : core
 * Signature : void AppContext_SetActive(int active_flag)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void AppContext_SetActive(int active_flag)
{
  rt_native_method_enter(0x0048F140u, "AppContext_SetActive", 1u, (uint64_t)(uint32_t)(active_flag));
  // 0x0048F140, from the retail bytes:
  //   8B 44 24 04        mov  eax,[esp+4]              the flag
  //   0F BE C8           movsx ecx,al                  sign-extended from its low byte
  //   89 0D FC 8B 5C 00  mov  [0x005C8BFC],ecx        stored before anything else
  //   8B 0D 18 8C 5C 00  mov  ecx,[0x005C8C18]        the registered notification
  //   85 C9              test ecx,ecx
  //   74 0D              je   0x0048F164               not registered: return
  //   8B 15 1C 8C 5C 00  mov  edx,[0x005C8C1C]        its context
  //   52                 push edx
  //   50                 push eax                      argument order: flag, then context
  //   FF D1              call ecx
  //   83 C4 08           add  esp,8                    the callee is stdcall; retail cleans up
  //   C3                 ret
  //
  // The notification is a call through a guest code pointer, so it goes through
  // igi_call_guest, which reports whether a registered native or the guest ran it.
  // On the boot path the pointer is still null and the call is never taken, which is
  // why the test exercises the body both ways.
  uint32_t active = (uint32_t)(int32_t)(char)active_flag;
  globalData_005c8bfc = active;
  /* 0x005C8C18 holds a 32-bit guest address. Its declared type is a host function
   * pointer, which is only a carrier here: the value is never dereferenced on this
   * side, and igi_guest_addr recovers the guest address the interpreter needs. */
  uint32_t callback_address = igi_guest_addr(((const void *)igi_ptr((uintptr_t)(globalData_005c8c18))));
  if (callback_address != 0u) {
    uint32_t context = globalData_005c8c1c;
    /* retail pushes eax -- the raw argument -- while the stored value is the
     * sign-extended one, so the two must not be the same local here. */
    uint32_t arguments[2] = { (uint32_t)active_flag, context };
    (void)igi_call_guest(callback_address, 2u, arguments);
  }
  return;
}
