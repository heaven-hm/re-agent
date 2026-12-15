/*
 * Project I.G.I. (2000) - decompiled function 00415260
 *
 * Name      : MovieSubtitle_RegisterText
 * Module    : misc
 * Signature : uint32_t MovieSubtitle_RegisterText(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t MovieSubtitle_RegisterText(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint8_t ** uPtrPtr2;
  long double fVal3;
  uint32_t stackU_450;
  uint32_t stackU_44c;
  uint32_t stackU_448;
  uint32_t stackU_444;
  uint32_t stackU_440;
  uint32_t stackU_43c;
  float stackF_438;
  float stackF_434;
  float stackF_430;
  float stackF_42c;
  float stackF_428;
  float stackF_424;
  float stackF_420;
  uint8_t stackU_41c;
  uint8_t * stackPtrArr_418 [6];
  uint8_t stackArr_400 [1024];

  stackU_44c = Script_GetArgInt(arg3,0);
  stackU_450 = Script_GetArgString(arg3,1,stackArr_400,0x400);
  stackU_448 = Script_GetArgInt(arg3,2);
  stackU_444 = Script_GetArgInt(arg3,3);
  fVal3 = (long double)Script_GetArgReal(arg3,4);
  stackF_438 = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,5);
  stackF_434 = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,6);
  stackF_430 = (float)fVal3;
  stackU_41c = Script_GetArgInt(arg3,7);
  fVal3 = (long double)Script_GetArgReal(arg3,8);
  stackF_42c = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,9);
  stackF_428 = (float)fVal3;
  stackU_440 = Script_GetArgInt(arg3,10);
  fVal3 = (long double)Script_GetArgReal(arg3,0xb);
  stackF_424 = (float)fVal3;
  stackU_43c = Script_GetArgInt(arg3,0xc);
  fVal3 = (long double)Script_GetArgReal(arg3,0xd);
  stackF_420 = (float)fVal3;
  Movie_AddSubtitle(arg2,&stackU_450);
  stackPtrArr_418[0] = (uint8_t *)0xe;
  stackPtrArr_418[2] = (uint8_t *)0x0;
  stackPtrArr_418[3] = (uint8_t *)0x402c0000;
  stackPtrArr_418[4] = &globalData_00567c74;
  uPtrPtr2 = stackPtrArr_418;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
