/*
 * Project I.G.I. (2000) - decompiled function 00478970
 *
 * Name      : Gun_DrawHandler
 * Module    : weapon
 * Signature : void Gun_DrawHandler(Gun * gun)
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

void Gun_DrawHandler(Gun * gun)
{
  rt_native_method_enter(0x00478970u, "Gun_DrawHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun))))));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));

  if ((*(int32_t *)igi_ptr((uintptr_t)(group + 0x144)) != 0) ||
      (*(int32_t *)igi_ptr((uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)(group + 0x128)) + 0x618)) != 5)) {
    uint32_t type = (uint32_t)RigidDynCubeObj_GetType();
    GuestCodePointer handler = igi_guest_code_pointer(0x00A982E0u + (type & 0xFFFFu) * 4u);
    uint32_t arguments[2] = { (uint32_t)group, 0u };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
