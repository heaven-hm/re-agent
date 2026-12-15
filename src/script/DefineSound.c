/*
 * Project I.G.I. (2000) - decompiled function 004E8C60
 *
 * Name      : DefineSound
 * Module    : script
 * Signature : void DefineSound(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineSound(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint16_t extraOutputRegister;
  uint8_t **unsignedPointerPointer2;
  long double floatValue3;
  uint8_t *stackUnsignedPointer_150;
  uint8_t stackUnsignedValue_14c;
  uint8_t *stackArrayOfPointers_148 [6];
  uint8_t stackArray_130 [160];
  double stackDoubleValue_90;
  double stackDoubleValue_88;
  double stackDoubleValue_80;
  uint32_t stackUnsignedValue_78;
  uint32_t stackUnsignedValue_74;
  uint32_t stackUnsignedValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_60;
  float stackFloatValue_5c;
  uint8_t stackUnsignedValue_54;
  uint8_t stackUnsignedValue_53;
  uint8_t stackArray_51 [32];
  uint8_t stackArray_31 [37];
  float stackFloatValue_c;

  stackUnsignedPointer_150 = stackArray_130;
  stackUnsignedValue_14c = 1;
  SoundDefSound_Reset(stackArray_130);
  Script_GetArgString(parameter3,0,stackArray_51,0x20);
  Script_GetArgString(parameter3,1,stackArray_31,0x20);
  floatValue3 = (long double)Script_GetArgReal(parameter3,2);
  stackDoubleValue_90 = (double)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,3);
  stackDoubleValue_88 = (double)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,4);
  stackDoubleValue_80 = (double)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,5);
  stackFloatValue_6c = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,6);
  stackFloatValue_60 = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,7);
  stackFloatValue_5c = (float)floatValue3;
  stackUnsignedValue_78 = Script_GetArgInt(parameter3,8);
  stackUnsignedValue_74 = Script_GetArgInt(parameter3,9);
  stackUnsignedValue_70 = Script_GetArgInt(parameter3,10);
  floatValue3 = (long double)Script_GetArgReal(parameter3,0xb);
  stackFloatValue_c = (float)floatValue3;
  stackUnsignedValue_54 = Script_GetArgInt(parameter3,0xc);
  stackUnsignedValue_53 = 1;
  Task_New(parameter2,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054d9b6) & 0xFFFFULL))),&stackUnsignedPointer_150);
  stackArrayOfPointers_148[0] = (uint8_t *)0xd;
  stackArrayOfPointers_148[2] = (uint8_t *)0x0;
  stackArrayOfPointers_148[3] = (uint8_t *)0x402a0000;
  stackArrayOfPointers_148[4] = &globalData_00567c74;
  unsignedPointerPointer2 = stackArrayOfPointers_148;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
