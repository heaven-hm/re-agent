/*
 * Project I.G.I. (2000) - decompiled function 004DA180
 *
 * Name      : Haze_GetVisible
 * Module    : fx
 * Signature : void Haze_GetVisible(uint32_t *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Haze_GetVisible(uint32_t *parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  integerValue1 = globalData_00a5e300 * 4;
  *parameter1 = &globalData_00a546bc + integerValue1;
  unsignedPointer3 = &globalData_00a54694;
  unsignedPointer4 = (uint32_t *)(&globalData_00a546bc + integerValue1);
  for (integerValue2 = globalData_00a5e2fc; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  *parameter2 = globalData_00a5e2fc;
  globalData_00a5e300 = globalData_00a5e300 + globalData_00a5e2fc;
  return;
}
