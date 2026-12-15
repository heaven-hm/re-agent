/*
 * Project I.G.I. (2000) - decompiled function 004DA950
 *
 * Name      : Light_PushSpot
 * Module    : light
 * Signature : void Light_PushSpot(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t *parameter4, float parameter5)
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

void Light_PushSpot(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t *parameter4, float parameter5)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  long double floatValue4;

  globalData_00b03f90 = globalData_00b03f90 + 1;
  if ((globalData_00b0425c < 10) && (globalData_00b03f90 < 0x18)) {
    floatValue4 = (long double)fcos((long double)parameter5 * (long double)0.5);
    (&globalData_00b04200)[globalData_00b03df0] = globalData_00b0425c + 0x20000;
    globalData_00b03df0 = globalData_00b03df0 + 1;
    integerValue1 = globalData_00b0425c * 0x38;
    unsignedPointer3 = (uint32_t *)(&globalData_00b03fa0 + integerValue1);
    globalData_00b0425c = globalData_00b0425c + 1;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer3 = *parameter1;
      parameter1 = parameter1 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
    *(uint32_t *)(&globalData_00b03fb8 + integerValue1) = *parameter2;
    *(uint32_t *)(&globalData_00b03fbc + integerValue1) = parameter2[1];
    *(uint32_t *)(&globalData_00b03fc0 + integerValue1) = parameter2[2];
    *(uint32_t *)(&globalData_00b03fc4 + integerValue1) = parameter3;
    *(uint32_t *)(&globalData_00b03fc8 + integerValue1) = *parameter4;
    *(uint32_t *)(&globalData_00b03fcc + integerValue1) = parameter4[1];
    *(uint32_t *)(&globalData_00b03fd0 + integerValue1) = parameter4[2];
    *(float *)(&globalData_00b03fd4 + integerValue1) = (float)floatValue4;
  }
  return;
}
