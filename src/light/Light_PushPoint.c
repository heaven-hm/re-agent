/*
 * Project I.G.I. (2000) - decompiled function 004DA8D0
 *
 * Name      : Light_PushPoint
 * Module    : light
 * Signature : void Light_PushPoint(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3)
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

void Light_PushPoint(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  globalData_00b03f90 = globalData_00b03f90 + 1;
  if ((globalData_00b04260 < 10) && (globalData_00b03f90 < 0x18)) {
    integerValue1 = globalData_00b04260 * 0x28;
    (&globalData_00b04200)[globalData_00b03df0] = globalData_00b04260 + 0x10000;
    globalData_00b03df0 = globalData_00b03df0 + 1;
    globalData_00b04260 = globalData_00b04260 + 1;
    unsignedPointer3 = (uint32_t *)(&globalData_00b03e00 + integerValue1);
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer3 = *parameter1;
      parameter1 = parameter1 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
    *(uint32_t *)(&globalData_00b03e18 + integerValue1) = *parameter2;
    *(uint32_t *)(&globalData_00b03e1c + integerValue1) = parameter2[1];
    *(uint32_t *)(&globalData_00b03e20 + integerValue1) = parameter2[2];
    *(uint32_t *)(&globalData_00b03e24 + integerValue1) = parameter3;
  }
  return;
}
