/*
 * Project I.G.I. (2000) - decompiled function 004E9EC0
 *
 * Name      : DefineTriggerOnce
 * Module    : script
 * Signature : uint32_t DefineTriggerOnce(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineTriggerOnce(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint16_t extraOutVar;
  uint8_t ** uPtrPtr2;
  long double fVal3;
  uint8_t * stackUPtr_158;
  uint8_t stackU_154;
  uint8_t * stackPtrArr_150 [6];
  uint8_t stackArr_138 [160];
  double stackD_98;
  double stackD_90;
  double stackD_88;
  float stackF_80;
  float stackF_74;
  float stackF_70;
  uint32_t stackU_68;
  uint32_t stackU_64;
  uint32_t stackU_60;
  uint32_t stackU_5c;
  uint8_t stackU_58;
  uint8_t stackU_57;
  uint8_t stackU_56;
  uint8_t stackArr_55 [32];
  uint8_t stackArr_35 [41];
  float stackF_c;

  stackUPtr_158 = stackArr_138;
  stackU_154 = 1;
  SoundDefTriggerOnce_Reset(stackArr_138);
  Script_GetArgString(arg3,0,stackArr_55,0x20);
  Script_GetArgString(arg3,1,stackArr_35,0x20);
  fVal3 = (long double)Script_GetArgReal(arg3,2);
  stackD_98 = (double)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,3);
  stackD_90 = (double)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,4);
  stackD_88 = (double)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,5);
  stackF_80 = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,6);
  stackF_74 = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,7);
  stackF_70 = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,8);
  stackF_c = (float)fVal3;
  stackU_68 = Script_GetArgInt(arg3,9);
  stackU_64 = Script_GetArgInt(arg3,10);
  stackU_60 = Script_GetArgInt(arg3,0xb);
  stackU_5c = Script_GetArgInt(arg3,0xc);
  stackU_58 = Script_GetArgInt(arg3,0xd);
  stackU_57 = Script_GetArgInt(arg3,0xe);
  stackU_56 = 1;
  Task_New(arg2,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054da62) & 0xFFFFULL))),&stackUPtr_158);
  stackPtrArr_150[0] = (uint8_t *)0xf;
  stackPtrArr_150[2] = (uint8_t *)0x0;
  stackPtrArr_150[3] = (uint8_t *)(uintptr_t)(int64_t)(0x402e0000);
  stackPtrArr_150[4] = &globalData_00567c74;
  uPtrPtr2 = stackPtrArr_150;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
