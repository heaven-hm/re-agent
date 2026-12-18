/*
 * Project I.G.I. (2000) - decompiled function 0052ABD0
 *
 * Name      : AnimObj_GetInputInfo
 * Module    : anim
 * Signature : void AnimObj_GetInputInfo(AnimObj * animObj, AnimInputMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimObj_GetInputInfo(AnimObj * animObj, AnimInputMsg * msg)
{
  rt_native_method_enter(0x0052ABD0u, "AnimObj_GetInputInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animObj)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animObj)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;

  intValue1 = *message;
  if ((intValue1 < 0) || (0x15 < intValue1)) {
    message[1] = 0;
    return;
  }
  message[1] = (int32_t)(&globalPointer_globalData_0054f4a0 + intValue1 * 4);
  return;

}
