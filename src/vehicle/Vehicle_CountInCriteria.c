/*
 * Project I.G.I. (2000) - decompiled function 004F4560
 *
 * Name      : Vehicle_CountInCriteria
 * Module    : vehicle
 * Signature : void Vehicle_CountInCriteria(CountMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_CountInCriteria(CountMsg * msg)
{
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  char charValue1;
  int32_t intValue2;
  int32_t intValue3;

  if ((globalData_00a76c40 != (int32_t *)0x0) && (intValue2 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a76c40)), 0 < intValue2)) {
    intValue3 = 8;
    do {
      charValue1 = AreaActivate_Contains((AreaActivate *)(uintptr_t)(*message), (Vec3d *)(uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)(intValue3 + (intptr_t)globalData_00a76c40)) + 0x20));
      if (charValue1 != '\0') {
        message[1] = message[1] + 1;
      }
      intValue3 = intValue3 + 4;
      intValue2 = intValue2 + -1;
    } while (intValue2 != 0);
  }
  return;

}
