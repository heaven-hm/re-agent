/*
 * Project I.G.I. (2000) - decompiled function 00415260
 *
 * Name      : MovieSubtitle_RegisterText
 * Module    : misc
 * Signature : void MovieSubtitle_RegisterText(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void MovieSubtitle_RegisterText(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint8_t **unsignedPointerPointer2;
  long double floatValue3;
  uint32_t stackUnsignedValue_450;
  uint32_t stackUnsignedValue_44c;
  uint32_t stackUnsignedValue_448;
  uint32_t stackUnsignedValue_444;
  uint32_t stackUnsignedValue_440;
  uint32_t stackUnsignedValue_43c;
  float stackFloatValue_438;
  float stackFloatValue_434;
  float stackFloatValue_430;
  float stackFloatValue_42c;
  float stackFloatValue_428;
  float stackFloatValue_424;
  float stackFloatValue_420;
  uint8_t stackUnsignedValue_41c;
  uint8_t *stackArrayOfPointers_418 [6];
  uint8_t stackArray_400 [1024];

  stackUnsignedValue_44c = Script_GetArgInt(parameter3,0);
  stackUnsignedValue_450 = Script_GetArgString(parameter3,1,stackArray_400,0x400);
  stackUnsignedValue_448 = Script_GetArgInt(parameter3,2);
  stackUnsignedValue_444 = Script_GetArgInt(parameter3,3);
  floatValue3 = (long double)Script_GetArgReal(parameter3,4);
  stackFloatValue_438 = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,5);
  stackFloatValue_434 = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,6);
  stackFloatValue_430 = (float)floatValue3;
  stackUnsignedValue_41c = Script_GetArgInt(parameter3,7);
  floatValue3 = (long double)Script_GetArgReal(parameter3,8);
  stackFloatValue_42c = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,9);
  stackFloatValue_428 = (float)floatValue3;
  stackUnsignedValue_440 = Script_GetArgInt(parameter3,10);
  floatValue3 = (long double)Script_GetArgReal(parameter3,0xb);
  stackFloatValue_424 = (float)floatValue3;
  stackUnsignedValue_43c = Script_GetArgInt(parameter3,0xc);
  floatValue3 = (long double)Script_GetArgReal(parameter3,0xd);
  stackFloatValue_420 = (float)floatValue3;
  Movie_AddSubtitle(parameter2,&stackUnsignedValue_450);
  stackArrayOfPointers_418[0] = (uint8_t *)0xe;
  stackArrayOfPointers_418[2] = (uint8_t *)0x0;
  stackArrayOfPointers_418[3] = (uint8_t *)0x402c0000;
  stackArrayOfPointers_418[4] = &globalData_00567c74;
  unsignedPointerPointer2 = stackArrayOfPointers_418;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
