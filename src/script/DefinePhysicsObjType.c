/*
 * Project I.G.I. (2000) - decompiled function 004EDD20
 *
 * Name      : DefinePhysicsObjType
 * Module    : script
 * Signature : ScriptValue * DefinePhysicsObjType(ScriptValue * ret, void * dataPtr, void * dataPtr2)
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

ScriptValue * DefinePhysicsObjType(ScriptValue * ret, void * dataPtr, void * dataPtr2)
{
  uint32_t * resultOut = (uint32_t *)igi_ptr((uintptr_t)(ret));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint8_t * args = (uint8_t *)igi_ptr((uintptr_t)(dataPtr2));
  uint8_t * bytePtr1;
  uint16_t * uintPtr2;
  uint8_t byteValue3;
  uint8_t * bytePtr4;
  uint16_t argInt;
  uint32_t argInt2;
  int32_t intValue7;
  int32_t argInt3;
  int32_t entryOffset;
  uint8_t * bytePtr10;
  uint32_t * uintPtr11;
  uint8_t * bytePtr12;
  uint8_t ** bytePtrPtr13;
  bool byteValue14;
  long double argReal;
  uint8_t * apbStack_18 [2];
  int32_t stackInt_10;
  uint32_t stackUint_c;
  uint8_t * stackUintPtr_8;

  bytePtr4 = args;
  entryOffset = globalData_00a5efd8 * 0x2d8;
  uintPtr2 = (uint16_t *)(&globalData_00a5efe0 + entryOffset);
  *(uint32_t *)(&globalData_00a5f2b4 + entryOffset) = 0;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  *uintPtr2 = argInt;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(1));
  *(uint32_t *)(&globalData_00a5efe4 + entryOffset) = argInt2;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(2));
  *(float *)(&globalData_00a5efe8 + entryOffset) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(3));
  *(float *)(&globalData_00a5efec + entryOffset) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(4));
  *(float *)(&globalData_00a5eff0 + entryOffset) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(5));
  *(float *)(&globalData_00a5eff4 + entryOffset) = (float)argReal;
  Script_GetArgString(bytePtr4,6,entryOffset + 0xa5eff8,0x20);
  Script_GetArgString(bytePtr4,7,entryOffset + 0xa5f018,0x100);
  bytePtr1 = &globalData_00a5f118 + entryOffset;
  Script_GetArgString(bytePtr4,8,bytePtr1,0x10);
  argInt3 = 0;
  if (0 < globalData_00a5efd8) {
    bytePtr10 = &globalData_00a5f118;
    args = &globalData_00a5f118;
    bytePtr12 = bytePtr1;
label_004edde0:
    do {
      byteValue3 = *bytePtr12;
      byteValue14 = byteValue3 < *bytePtr10;
      if (byteValue3 != *bytePtr10) {
label_004ede05:
        intValue7 = (1 - (uint32_t)byteValue14) - (uint32_t)(byteValue14 != 0);
        goto label_004ede0a;
      }
      if (byteValue3 == 0) break;
      byteValue3 = bytePtr12[1];
      byteValue14 = byteValue3 < bytePtr10[1];
      if (byteValue3 != bytePtr10[1]) goto label_004ede05;
      bytePtr10 = bytePtr10 + 2;
      bytePtr12 = bytePtr12 + 2;
    } while (byteValue3 != 0);
    intValue7 = 0;
label_004ede0a:
    if (intValue7 == 0) {
      Error_Show((const char *)(uintptr_t)(string_Physics_obj_model_s_is_defined_m_0054dc4c), bytePtr1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    argInt3 = argInt3 + 1;
    bytePtr10 = args + 0x2d8;
    args = bytePtr10;
    if (argInt3 < globalData_00a5efd8) {
      bytePtr12 = bytePtr1;
      goto label_004edde0;
    }
  }
  intValue7 = 10;
  argInt3 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(9));
  *(int32_t *)(&globalData_00a5f128 + entryOffset) = argInt3;
  args = (uint8_t *)0x0;
  if (0 < argInt3) {
    uintPtr11 = (uint32_t *)(&globalData_00a5f130 + entryOffset);
    do {
      argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(intValue7));
      uintPtr11[-1] = argInt2;
      argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(intValue7 + 1));
      *uintPtr11 = argInt2;
      argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(intValue7 + 2));
      uintPtr11[1] = argInt2;
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(intValue7 + 3));
      uintPtr11[2] = (float)argReal;
      argInt3 = intValue7 + 5;
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(intValue7 + 4));
      uintPtr11[3] = (float)argReal;
      intValue7 = intValue7 + 6;
      argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(argInt3));
      uintPtr11[4] = (float)argReal;
      args = (uint8_t *)((int32_t)args + 1);
      uintPtr11 = uintPtr11 + 6;
    } while ((int32_t)args < *(int32_t *)(&globalData_00a5f128 + entryOffset));
  }
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(intValue7));
  *(float *)(&globalData_00a5f2ac + entryOffset) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(bytePtr4), (int)(intValue7 + 1));
  *(float *)(&globalData_00a5f2b0 + entryOffset) = (float)argReal;
  *(uint32_t *)(&globalData_00a5f2b4 + entryOffset) = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 >> 8 & 0xff) * 0x180 + (uint32_t)*uintPtr2] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 >> 8 & 0xff) * 0x180 + (uint32_t)*uintPtr2])(0,&args);
    apbStack_18[0] = (uint8_t *)Mem_Alloc(args,4);
    *(uint8_t **)(&globalData_00a5f2b4 + entryOffset) = apbStack_18[0];
    stackInt_10 = intValue7 + 2;
    apbStack_18[1] = bytePtr4;
    (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 & 0xff) * 0x180 + (uint32_t)*uintPtr2])(0,apbStack_18);
  }
  globalData_00a5efd8 = globalData_00a5efd8 + 1;
  apbStack_18[0] = (uint8_t *)0x1;
  stackInt_10 = 0;
  stackUint_c = 0x3ff00000;
  stackUintPtr_8 = &globalData_00567c74;
  bytePtrPtr13 = apbStack_18;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *resultOut = *bytePtrPtr13;
    bytePtrPtr13 = bytePtrPtr13 + 1;
    resultOut = resultOut + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
