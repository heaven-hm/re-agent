/*
 * Project I.G.I. (2000) - decompiled function 0042F870
 *
 * Name      : Car_GetControlInfo
 * Module    : vehicle
 * Signature : void Car_GetControlInfo(Car * car, int * intPtr)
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

void Car_GetControlInfo(Car * car, int * intPtr)
{
  rt_native_method_enter(0x0042F870u, "Car_GetControlInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t count = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car)))));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t intValue1;

  intValue1 = *arg;
  if ((intValue1 < 0) || (4 < intValue1)) {
    arg[1] = 0;
    return;
  }
  arg[1] = (int32_t)(&globalPointer_string_dGamma_0053bdb0 + intValue1 * 4);
  return;

}
