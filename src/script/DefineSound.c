/*
 * Project I.G.I. (2000) - decompiled function 004E8C60
 *
 * Name      : DefineSound
 * Module    : script
 * Signature : uint32_t DefineSound(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineSound(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint16_t extraOutVar;
  uint8_t ** uPtrPtr2;
  long double fVal3;
  uint8_t * stackUPtr_150;
  uint8_t stackU_14c;
  uint8_t * stackPtrArr_148 [6];
  uint8_t stackArr_130 [160];
  double stackD_90;
  double stackD_88;
  double stackD_80;
  uint32_t stackU_78;
  uint32_t stackU_74;
  uint32_t stackU_70;
  float stackF_6c;
  float stackF_60;
  float stackF_5c;
  uint8_t stackU_54;
  uint8_t stackU_53;
  uint8_t stackArr_51 [32];
  uint8_t stackArr_31 [37];
  float stackF_c;

  stackUPtr_150 = stackArr_130;
  stackU_14c = 1;
  SoundDefSound_Reset(stackArr_130);
  Script_GetArgString(arg3,0,stackArr_51,0x20);
  Script_GetArgString(arg3,1,stackArr_31,0x20);
  fVal3 = (long double)Script_GetArgReal(arg3,2);
  stackD_90 = (double)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,3);
  stackD_88 = (double)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,4);
  stackD_80 = (double)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,5);
  stackF_6c = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,6);
  stackF_60 = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,7);
  stackF_5c = (float)fVal3;
  stackU_78 = Script_GetArgInt(arg3,8);
  stackU_74 = Script_GetArgInt(arg3,9);
  stackU_70 = Script_GetArgInt(arg3,10);
  fVal3 = (long double)Script_GetArgReal(arg3,0xb);
  stackF_c = (float)fVal3;
  stackU_54 = Script_GetArgInt(arg3,0xc);
  stackU_53 = 1;
  Task_New(arg2,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054d9b6) & 0xFFFFULL))),&stackUPtr_150);
  stackPtrArr_148[0] = (uint8_t *)0xd;
  stackPtrArr_148[2] = (uint8_t *)0x0;
  stackPtrArr_148[3] = (uint8_t *)0x402a0000;
  stackPtrArr_148[4] = &globalData_00567c74;
  uPtrPtr2 = stackPtrArr_148;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
