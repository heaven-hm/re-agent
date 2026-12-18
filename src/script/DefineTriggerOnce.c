/*
 * Project I.G.I. (2000) - decompiled function 004E9EC0
 *
 * Name      : DefineTriggerOnce
 * Module    : script
 * Signature : ScriptValue * DefineTriggerOnce(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * DefineTriggerOnce(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t intValue1;
  uint16_t extraOutVar;
  uint8_t ** uintPtrPtr2;
  long double argReal;
  uint8_t * stackUintPtr_158;
  uint8_t stackUint_154;
  uint8_t * stackPtrArray_150 [6];
  uint8_t stackBytes_138 [160];
  double stackDouble_98;
  double stackDouble_90;
  double stackDouble_88;
  float stackFloat_80;
  float stackFloat_74;
  float stackFloat_70;
  uint32_t argInt;
  uint32_t argInt2;
  uint32_t argInt3;
  uint32_t argInt4;
  uint8_t argInt5;
  uint8_t argInt6;
  uint8_t stackUint_56;
  uint8_t stackBytes_55 [32];
  uint8_t stackBytes_35 [41];
  float stackFloat_c;

  stackUintPtr_158 = stackBytes_138;
  stackUint_154 = 1;
  SoundDefTriggerOnce_Reset((SoundDefTriggerOnce *)(uintptr_t)(stackBytes_138));
  Script_GetArgString(args,0,stackBytes_55,0x20);
  Script_GetArgString(args,1,stackBytes_35,0x20);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(2));
  stackDouble_98 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(3));
  stackDouble_90 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(4));
  stackDouble_88 = (double)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(5));
  stackFloat_80 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(6));
  stackFloat_74 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(7));
  stackFloat_70 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(8));
  stackFloat_c = (float)argReal;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(9));
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(10));
  argInt3 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xb));
  argInt4 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xc));
  argInt5 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xd));
  argInt6 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xe));
  stackUint_56 = 1;
  Task_New(data,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054da62) & 0xFFFFULL))),&stackUintPtr_158);
  stackPtrArray_150[0] = (uint8_t *)0xf;
  stackPtrArray_150[2] = (uint8_t *)0x0;
  stackPtrArray_150[3] = (uint8_t *)(uintptr_t)(int64_t)(0x402e0000);
  stackPtrArray_150[4] = &globalData_00567c74;
  uintPtrPtr2 = stackPtrArray_150;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
