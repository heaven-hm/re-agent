/*
 * Project I.G.I. (2000) - decompiled function 00434A50
 *
 * Name      : Plane_GetInputInfo
 * Module    : vehicle
 * Signature : void Plane_GetInputInfo(Plane * plane, void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_GetInputInfo(Plane * plane, void ** msg)
{
  rt_native_method_enter(0x00434A50u, "Plane_GetInputInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg))))));
  uint32_t param = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;

  intValue1 = *message;
  if ((intValue1 < 0) || (9 < intValue1)) {
    message[1] = 0;
    return;
  }
  message[1] = (int32_t)(&globalPointer_string_dAlpha_0053bef0 + intValue1 * 4);
  return;

}
