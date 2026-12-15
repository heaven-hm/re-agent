/*
 * Project I.G.I. (2000) - decompiled function 004EAD20
 *
 * Name      : DefineGraph
 * Module    : script
 * Signature : uint32_t DefineGraph(int32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineGraph(int32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint16_t extraOutVar;
  int32_t iVal1;
  float * fPtr2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  long double fVal6;
  uint8_t * stackUPtr_1a8;
  uint8_t stackU_1a4;
  int32_t aiStack_1a0 [2];
  double stackD_198;
  uint8_t * stackUPtr_190;
  uint8_t stackArr_188 [160];
  double stackD_e8;
  double stackD_e0;
  double stackD_d8;
  float stackF_d0;
  float stackF_c0;
  float stackF_bc;
  uint8_t stackU_b4;
  uint32_t stackU_b0;
  uint32_t stackU_ac;
  uint32_t stackU_a8;
  uint32_t stackU_a4;
  float afStack_a0 [11];
  float afStack_74 [11];
  uint8_t stackArr_48 [32];
  uint8_t stackArr_28 [40];

  stackUPtr_1a8 = stackArr_188;
  stackU_1a4 = 1;
  SoundDefGraph_Reset(stackArr_188);
  Script_GetArgString(arg3,0,stackArr_48,0x20);
  Script_GetArgString(arg3,1,stackArr_28,0x20);
  fVal6 = (long double)Script_GetArgReal(arg3,2);
  stackD_e8 = (double)fVal6;
  fVal6 = (long double)Script_GetArgReal(arg3,3);
  stackD_e0 = (double)fVal6;
  fVal6 = (long double)Script_GetArgReal(arg3,4);
  stackD_d8 = (double)fVal6;
  fVal6 = (long double)Script_GetArgReal(arg3,5);
  stackF_d0 = (float)fVal6;
  fVal6 = (long double)Script_GetArgReal(arg3,6);
  stackF_c0 = (float)fVal6;
  fVal6 = (long double)Script_GetArgReal(arg3,7);
  stackF_bc = (float)fVal6;
  stackU_b0 = Script_GetArgInt(arg3,8);
  stackU_ac = Script_GetArgInt(arg3,9);
  stackU_a4 = Script_GetArgInt(arg3,10);
  stackU_a8 = Script_GetArgInt(arg3,0xb);
  fPtr2 = afStack_a0;
  iVal1 = 0xc;
  do {
    iVal4 = iVal1 + 1;
    fVal6 = (long double)Script_GetArgReal(arg3,iVal1);
    *fPtr2 = (float)fVal6;
    iVal5 = iVal1 + -0xb;
    fPtr2 = fPtr2 + 1;
    iVal1 = iVal4;
  } while (iVal5 < 0xb);
  fPtr2 = afStack_74;
  iVal1 = 0xb;
  do {
    iVal5 = iVal4 + 1;
    fVal6 = (long double)Script_GetArgReal(arg3,iVal4);
    *fPtr2 = (float)fVal6;
    fPtr2 = fPtr2 + 1;
    iVal1 = iVal1 + -1;
    iVal4 = iVal5;
  } while (iVal1 != 0);
  stackU_b4 = 1;
  Task_New(arg2,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054dada) & 0xFFFFULL))),&stackUPtr_1a8);
  aiStack_1a0[0] = iVal5;
  stackD_198 = (double)iVal5;
  stackUPtr_190 = &globalData_00567c74;
  ptrVal3 = aiStack_1a0;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *ptrVal3;
    ptrVal3 = ptrVal3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
