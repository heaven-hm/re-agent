/*
 * Project I.G.I. (2000) - decompiled function 004E8C60
 *
 * Name      : DefineSound
 * Module    : script
 * Signature : ScriptValue * DefineSound(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineSound(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t intValue1;
  uint16_t extraOutVar;
  uint8_t ** uintPtrPtr2;
  long double argReal;
  uint8_t * stackUintPtr_150;
  uint8_t stackUint_14c;
  uint8_t * stackPtrArray_148 [6];
  uint8_t stackBytes_130 [160];
  double stackDouble_90;
  double stackDouble_88;
  double stackDouble_80;
  uint32_t argInt;
  uint32_t argInt2;
  uint32_t argInt3;
  float stackFloat_6c;
  float stackFloat_60;
  float stackFloat_5c;
  uint8_t argInt4;
  uint8_t stackUint_53;
  uint8_t stackBytes_51 [32];
  uint8_t stackBytes_31 [37];
  float stackFloat_c;

  stackUintPtr_150 = stackBytes_130;
  stackUint_14c = 1;
  SoundDefSound_Reset((SoundDefSound *)(uintptr_t)(stackBytes_130));
  Script_GetArgString(args,0,stackBytes_51,0x20);
  Script_GetArgString(args,1,stackBytes_31,0x20);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(2));
  stackDouble_90 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(3));
  stackDouble_88 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(4));
  stackDouble_80 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(5));
  stackFloat_6c = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(6));
  stackFloat_60 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(7));
  stackFloat_5c = (float)argReal;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(8));
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(9));
  argInt3 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(10));
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0xb));
  stackFloat_c = (float)argReal;
  argInt4 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xc));
  stackUint_53 = 1;
  Task_New(data,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054d9b6) & 0xFFFFULL))),&stackUintPtr_150);
  stackPtrArray_148[0] = (uint8_t *)0xd;
  stackPtrArray_148[2] = (uint8_t *)0x0;
  stackPtrArray_148[3] = (uint8_t *)0x402a0000;
  stackPtrArray_148[4] = &globalData_00567c74;
  uintPtrPtr2 = stackPtrArray_148;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
