/*
 * Project I.G.I. (2000) - decompiled function 0044E000
 *
 * Name      : AIFunction_GetRandomValue
 * Module    : ai
 * Signature : void AIFunction_GetRandomValue(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFunction_GetRandomValue(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  long double floatValue4;
  long double floatValue5;
  uint32_t stackUnsignedValue_20;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  floatValue4 = (long double)Script_GetArgReal(parameter3,0);
  unsignedValue1 = Game_GetRandom();
  floatValue5 = (long double)Random_Float(unsignedValue1);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue5 * (long double)(float)floatValue4);
  stackUnsignedPointer_8 = &globalData_00567c74;
  stackArray_18[0] = stackUnsignedValue_20;
  stackDoubleValue_10 = (double)(floatValue5 * (long double)(float)floatValue4);
  unsignedPointer3 = stackArray_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
