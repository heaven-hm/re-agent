/*
 * Project I.G.I. (2000) - decompiled function 00478510
 *
 * Name      : GunCasing_DrawHandler
 * Module    : weapon
 * Signature : void GunCasing_DrawHandler(GunCasing * gunCasing)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"
void GunCasing_DrawHandler(GunCasing * gunCasing)
{
  rt_native_method_enter(0x00478510u, "GunCasing_DrawHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gunCasing)));
  uint32_t count = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunCasing)))));
  int32_t currentCamera = Viewport_GetCurrentCamera();
  if (*((int32_t *)igi_ptr((uintptr_t)((currentCamera + 0x5c)))) != 0) {
    uint32_t type = RigidDynCubeObj_GetType();
    GuestCodePointer handler = igi_guest_code_pointer(0x00a982e0u + (type & 0xffff) * 4u);
    uint32_t arguments[2] = { count, 0 };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
