/*
 * Project I.G.I. (2000) - decompiled function 004EAD20
 *
 * Name      : DefineGraph
 * Module    : script
 * Signature : void DefineGraph(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void DefineGraph(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint16_t extraOutputRegister;
  int32_t integerValue1;
  float *floatPointer2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  long double floatValue6;
  uint8_t *stackUnsignedPointer_1a8;
  uint8_t stackUnsignedValue_1a4;
  int32_t aiStack_1a0 [2];
  double stackDoubleValue_198;
  uint8_t *stackUnsignedPointer_190;
  uint8_t stackArray_188 [160];
  double stackDoubleValue_e8;
  double stackDoubleValue_e0;
  double stackDoubleValue_d8;
  float stackFloatValue_d0;
  float stackFloatValue_c0;
  float stackFloatValue_bc;
  uint8_t stackUnsignedValue_b4;
  uint32_t stackUnsignedValue_b0;
  uint32_t stackUnsignedValue_ac;
  uint32_t stackUnsignedValue_a8;
  uint32_t stackUnsignedValue_a4;
  float afStack_a0 [11];
  float afStack_74 [11];
  uint8_t stackArray_48 [32];
  uint8_t stackArray_28 [40];

  stackUnsignedPointer_1a8 = stackArray_188;
  stackUnsignedValue_1a4 = 1;
  SoundDefGraph_Reset(stackArray_188);
  Script_GetArgString(parameter3,0,stackArray_48,0x20);
  Script_GetArgString(parameter3,1,stackArray_28,0x20);
  floatValue6 = (long double)Script_GetArgReal(parameter3,2);
  stackDoubleValue_e8 = (double)floatValue6;
  floatValue6 = (long double)Script_GetArgReal(parameter3,3);
  stackDoubleValue_e0 = (double)floatValue6;
  floatValue6 = (long double)Script_GetArgReal(parameter3,4);
  stackDoubleValue_d8 = (double)floatValue6;
  floatValue6 = (long double)Script_GetArgReal(parameter3,5);
  stackFloatValue_d0 = (float)floatValue6;
  floatValue6 = (long double)Script_GetArgReal(parameter3,6);
  stackFloatValue_c0 = (float)floatValue6;
  floatValue6 = (long double)Script_GetArgReal(parameter3,7);
  stackFloatValue_bc = (float)floatValue6;
  stackUnsignedValue_b0 = Script_GetArgInt(parameter3,8);
  stackUnsignedValue_ac = Script_GetArgInt(parameter3,9);
  stackUnsignedValue_a4 = Script_GetArgInt(parameter3,10);
  stackUnsignedValue_a8 = Script_GetArgInt(parameter3,0xb);
  floatPointer2 = afStack_a0;
  integerValue1 = 0xc;
  do {
    integerValue4 = integerValue1 + 1;
    floatValue6 = (long double)Script_GetArgReal(parameter3,integerValue1);
    *floatPointer2 = (float)floatValue6;
    integerValue5 = integerValue1 + -0xb;
    floatPointer2 = floatPointer2 + 1;
    integerValue1 = integerValue4;
  } while (integerValue5 < 0xb);
  floatPointer2 = afStack_74;
  integerValue1 = 0xb;
  do {
    integerValue5 = integerValue4 + 1;
    floatValue6 = (long double)Script_GetArgReal(parameter3,integerValue4);
    *floatPointer2 = (float)floatValue6;
    floatPointer2 = floatPointer2 + 1;
    integerValue1 = integerValue1 + -1;
    integerValue4 = integerValue5;
  } while (integerValue1 != 0);
  stackUnsignedValue_b4 = 1;
  Task_New(parameter2,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dada) & 0xFFFFULL))),&stackUnsignedPointer_1a8);
  aiStack_1a0[0] = integerValue5;
  stackDoubleValue_198 = (double)integerValue5;
  stackUnsignedPointer_190 = &globalData_00567c74;
  pointerValue3 = aiStack_1a0;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *pointerValue3;
    pointerValue3 = pointerValue3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
