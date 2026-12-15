/*
 * Project I.G.I. (2000) - decompiled function 0044EAF0
 *
 * Name      : AIFunction_SetAnimationInterval
 * Module    : ai
 * Signature : void AIFunction_SetAnimationInterval(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFunction_SetAnimationInterval(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t **unsignedPointerPointer3;
  long double floatValue4;
  uint32_t stackUnsignedValue_20;
  uint8_t *stackArrayOfPointers_18 [6];

  floatValue4 = (long double)Script_GetArgReal(parameter3,0);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue4 * (long double)30.0);
  *(uint32_t *)(globalData_005bda58 + 0x3b58) = stackUnsignedValue_20;
  floatValue4 = (long double)Script_GetArgReal(parameter3,1);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue4 * (long double)30.0);
  *(uint32_t *)(globalData_005bda58 + 0x3b5c) = stackUnsignedValue_20;
  unsignedValue1 = Game_GetRandom(*(uint32_t *)(globalData_005bda58 + 0x3b5c));
  integerValue2 = Random_Int(unsignedValue1);
  stackArrayOfPointers_18[0] = (uint8_t *)0x2;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  *(int32_t *)(globalData_005bda58 + 0x3b60) = integerValue2 + *(int32_t *)(globalData_005bda58 + 0x3b58);
  stackArrayOfPointers_18[3] = (uint8_t *)0x40000000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer3 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
