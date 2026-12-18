/*
 * Project I.G.I. (2000) - decompiled function 004EBEB0
 *
 * Name      : DefineAnimTrigger
 * Module    : script
 * Signature : ScriptValue * DefineAnimTrigger(ScriptValue * scriptValue, void * dataPtr, ScriptArgs * scriptArgs)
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

ScriptValue * DefineAnimTrigger(ScriptValue * scriptValue, void * dataPtr, ScriptArgs * scriptArgs)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(scriptArgs));
  uint32_t uintValue1;
  uint16_t argInt;
  uint32_t argInt2;
  uint32_t uintValue4;
  int32_t entryOffset;
  int32_t entryOffset2;
  uint8_t ** uintPtrPtr7;
  uint8_t * stackPtrArray_18 [6];

  uintValue1 = args;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  entryOffset = globalData_00a5ef84;
  entryOffset2 = globalData_00a5ef84 * 0xc;
  (&globalData_00a5ec80)[globalData_00a5ef84 * 3] = argInt2;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(uintValue1), (int)(1));
  *(uint16_t *)(&globalData_00a5ec84 + entryOffset2) = argInt;
  uintValue4 = (uint32_t)globalData_0054db81;
  (&globalData_00a5ec88)[entryOffset * 3] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[uintValue4 * 0x180 + (uint32_t)*(uint16_t *)(&globalData_00a5ec84 + entryOffset2)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[uintValue4 * 0x180 + (uint32_t)*(uint16_t *)(&globalData_00a5ec84 + entryOffset2)])(0,&args)
    ;
    stackPtrArray_18[0] = (uint8_t *)Mem_Alloc(args,4);
    stackPtrArray_18[1] = (uint8_t *)uintValue1;
    stackPtrArray_18[2] = (uint8_t *)0x2;
    entryOffset = globalData_00a5ef84 * 0xc;
    (&globalData_00a5ec88)[globalData_00a5ef84 * 3] = stackPtrArray_18[0];
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(&globalData_00a5ec84 + entryOffset) + (uint32_t)globalData_0054db82 * 0x180]
    )(0,stackPtrArray_18);
  }
  globalData_00a5ef84 = globalData_00a5ef84 + 1;
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr7 = stackPtrArray_18;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *out = *uintPtrPtr7;
    uintPtrPtr7 = uintPtrPtr7 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
