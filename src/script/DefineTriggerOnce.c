/*
 * Project I.G.I. (2000) - decompiled function 004E9EC0
 *
 * Name      : DefineTriggerOnce
 * Module    : script
 * Signature : void DefineTriggerOnce(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineTriggerOnce(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint16_t extraOutputRegister;
  uint8_t **unsignedPointerPointer2;
  long double floatValue3;
  uint8_t *stackUnsignedPointer_158;
  uint8_t stackUnsignedValue_154;
  uint8_t *stackArrayOfPointers_150 [6];
  uint8_t stackArray_138 [160];
  double stackDoubleValue_98;
  double stackDoubleValue_90;
  double stackDoubleValue_88;
  float stackFloatValue_80;
  float stackFloatValue_74;
  float stackFloatValue_70;
  uint32_t stackUnsignedValue_68;
  uint32_t stackUnsignedValue_64;
  uint32_t stackUnsignedValue_60;
  uint32_t stackUnsignedValue_5c;
  uint8_t stackUnsignedValue_58;
  uint8_t stackUnsignedValue_57;
  uint8_t stackUnsignedValue_56;
  uint8_t stackArray_55 [32];
  uint8_t stackArray_35 [41];
  float stackFloatValue_c;

  stackUnsignedPointer_158 = stackArray_138;
  stackUnsignedValue_154 = 1;
  SoundDefTriggerOnce_Reset(stackArray_138);
  Script_GetArgString(parameter3,0,stackArray_55,0x20);
  Script_GetArgString(parameter3,1,stackArray_35,0x20);
  floatValue3 = (long double)Script_GetArgReal(parameter3,2);
  stackDoubleValue_98 = (double)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,3);
  stackDoubleValue_90 = (double)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,4);
  stackDoubleValue_88 = (double)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,5);
  stackFloatValue_80 = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,6);
  stackFloatValue_74 = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,7);
  stackFloatValue_70 = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,8);
  stackFloatValue_c = (float)floatValue3;
  stackUnsignedValue_68 = Script_GetArgInt(parameter3,9);
  stackUnsignedValue_64 = Script_GetArgInt(parameter3,10);
  stackUnsignedValue_60 = Script_GetArgInt(parameter3,0xb);
  stackUnsignedValue_5c = Script_GetArgInt(parameter3,0xc);
  stackUnsignedValue_58 = Script_GetArgInt(parameter3,0xd);
  stackUnsignedValue_57 = Script_GetArgInt(parameter3,0xe);
  stackUnsignedValue_56 = 1;
  Task_New(parameter2,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da62) & 0xFFFFULL))),&stackUnsignedPointer_158);
  stackArrayOfPointers_150[0] = (uint8_t *)0xf;
  stackArrayOfPointers_150[2] = (uint8_t *)0x0;
  stackArrayOfPointers_150[3] = (uint8_t *)0x402e0000;
  stackArrayOfPointers_150[4] = &globalData_00567c74;
  unsignedPointerPointer2 = stackArrayOfPointers_150;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
