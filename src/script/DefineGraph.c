/*
 * Project I.G.I. (2000) - decompiled function 004EAD20
 *
 * Name      : DefineGraph
 * Module    : script
 * Signature : ScriptValue * DefineGraph(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineGraph(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint16_t extraOutVar;
  int32_t intValue1;
  float * floatPtr2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t intValue5;
  long double argReal;
  uint8_t * stackUintPtr_1a8;
  uint8_t stackUint_1a4;
  int32_t aiStack_1a0 [2];
  double stackDouble_198;
  uint8_t * stackUintPtr_190;
  uint8_t stackBytes_188 [160];
  double stackDouble_e8;
  double stackDouble_e0;
  double stackDouble_d8;
  float stackFloat_d0;
  float stackFloat_c0;
  float stackFloat_bc;
  uint8_t stackUint_b4;
  uint32_t argInt;
  uint32_t argInt2;
  uint32_t argInt3;
  uint32_t argInt4;
  float afStack_a0 [11];
  float afStack_74 [11];
  uint8_t stackBytes_48 [32];
  uint8_t stackBytes_28 [40];

  stackUintPtr_1a8 = stackBytes_188;
  stackUint_1a4 = 1;
  SoundDefGraph_Reset((SoundDefGraph *)(uintptr_t)(stackBytes_188));
  Script_GetArgString(args,0,stackBytes_48,0x20);
  Script_GetArgString(args,1,stackBytes_28,0x20);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(2));
  stackDouble_e8 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(3));
  stackDouble_e0 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(4));
  stackDouble_d8 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(5));
  stackFloat_d0 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(6));
  stackFloat_c0 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(7));
  stackFloat_bc = (float)argReal;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(8));
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(9));
  argInt4 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(10));
  argInt3 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xb));
  floatPtr2 = afStack_a0;
  intValue1 = 0xc;
  do {
    intValue4 = intValue1 + 1;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue1));
    *floatPtr2 = (float)argReal;
    intValue5 = intValue1 + -0xb;
    floatPtr2 = floatPtr2 + 1;
    intValue1 = intValue4;
  } while (intValue5 < 0xb);
  floatPtr2 = afStack_74;
  intValue1 = 0xb;
  do {
    intValue5 = intValue4 + 1;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue4));
    *floatPtr2 = (float)argReal;
    floatPtr2 = floatPtr2 + 1;
    intValue1 = intValue1 + -1;
    intValue4 = intValue5;
  } while (intValue1 != 0);
  stackUint_b4 = 1;
  Task_New(data,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054dada) & 0xFFFFULL))),&stackUintPtr_1a8);
  aiStack_1a0[0] = intValue5;
  stackDouble_198 = (double)intValue5;
  stackUintPtr_190 = &globalData_00567c74;
  ptrVal3 = aiStack_1a0;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *ptrVal3;
    ptrVal3 = ptrVal3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
