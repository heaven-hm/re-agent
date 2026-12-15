/*
 * Project I.G.I. (2000) - decompiled function 004DAA20
 *
 * Name      : Light_GetActive
 * Module    : light
 * Signature : void Light_GetActive(int32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

void Light_GetActive(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer2 = &globalData_00b04200;
  unsignedPointer3 = (uint32_t *)(&globalData_00b01a00 + globalData_00b041d0 * 4);
  for (integerValue1 = globalData_00b03df0; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  globalData_00b041d0 = globalData_00b041d0 + globalData_00b03df0;
  *parameter1 = globalData_00b03df0;
  return;
}
