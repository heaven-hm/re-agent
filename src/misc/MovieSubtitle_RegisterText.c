/*
 * Project I.G.I. (2000) - decompiled function 00415260
 *
 * Name      : MovieSubtitle_RegisterText
 * Module    : misc
 * Signature : ScriptValue * MovieSubtitle_RegisterText(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

ScriptValue * MovieSubtitle_RegisterText(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t movie = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t intValue1;
  uint8_t ** uintPtrPtr2;
  long double argReal;
  uint32_t argString;
  uint32_t argInt;
  uint32_t argInt2;
  uint32_t argInt3;
  uint32_t argInt4;
  uint32_t argInt5;
  float stackFloat_438;
  float stackFloat_434;
  float stackFloat_430;
  float stackFloat_42c;
  float stackFloat_428;
  float stackFloat_424;
  float stackFloat_420;
  uint8_t argInt6;
  uint8_t * stackPtrArray_418 [6];
  uint8_t stackBytes_400 [1024];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  argString = Script_GetArgString(args,1,stackBytes_400,0x400);
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(2));
  argInt3 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(3));
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(4));
  stackFloat_438 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(5));
  stackFloat_434 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(6));
  stackFloat_430 = (float)argReal;
  argInt6 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(7));
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(8));
  stackFloat_42c = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(9));
  stackFloat_428 = (float)argReal;
  argInt4 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(10));
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0xb));
  stackFloat_424 = (float)argReal;
  argInt5 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xc));
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0xd));
  stackFloat_420 = (float)argReal;
  Movie_AddSubtitle((Movie *)(uintptr_t)(movie), (MovieSubtitleDef *)(uintptr_t)(&argString));
  stackPtrArray_418[0] = (uint8_t *)0xe;
  stackPtrArray_418[2] = (uint8_t *)0x0;
  stackPtrArray_418[3] = (uint8_t *)0x402c0000;
  stackPtrArray_418[4] = &globalData_00567c74;
  uintPtrPtr2 = stackPtrArray_418;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
