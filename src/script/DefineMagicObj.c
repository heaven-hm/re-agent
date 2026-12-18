/*
 * Project I.G.I. (2000) - decompiled function 004C4520
 *
 * Name      : DefineMagicObj
 * Module    : script
 * Signature : MagicScriptValue * DefineMagicObj(MagicScriptValue * ret, void * dataPtr, void * dataPtr2)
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

MagicScriptValue * DefineMagicObj(MagicScriptValue * ret, void * dataPtr, void * dataPtr2)
{
  uint32_t * resultOut = (uint32_t *)igi_ptr((uintptr_t)(ret));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint16_t argInt;
  int32_t entryOffset;
  uint8_t ** uintPtrPtr5;
  uint8_t * stackPtrArray_18 [6];

  uintValue2 = args;
  entryOffset = globalData_00a4433c * 0x28;
  (&globalData_00b97e24)[globalData_00a4433c * 10] = 0;
  Script_GetArgString(args,0,&globalData_00b97e00 + entryOffset,0x10);
  Script_GetArgString(uintValue2,1,&globalData_00b97e10 + globalData_00a4433c * 0x28,0x10);
  entryOffset = globalData_00a4433c;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(uintValue2), (int)(2));
  (&globalData_00b97e20)[entryOffset * 0x14] = argInt;
  uintValue1 = globalData_00547f3c >> 8;
  (&globalData_00b97e24)[entryOffset * 10] = 0;
  if ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uintValue1 & 0xff) * 0x180 + (uint32_t)(uint16_t)(&globalData_00b97e20)[entryOffset * 0x14]])
      != (CodePointer *)0x0) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uintValue1 & 0xff) * 0x180 + (uint32_t)(uint16_t)(&globalData_00b97e20)[entryOffset * 0x14]]))
              (0,&args);
    stackPtrArray_18[0] = (uint8_t *)Mem_Alloc(args,4);
    entryOffset = globalData_00a4433c;
    stackPtrArray_18[1] = (uint8_t *)uintValue2;
    stackPtrArray_18[2] = (uint8_t *)0x3;
    (&globalData_00b97e24)[globalData_00a4433c * 10] = stackPtrArray_18[0];
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(uint32_t)(uint16_t)(&globalData_00b97e20)[entryOffset * 0x14] + (globalData_00547f3c & 0xff) * 0x180]))
              (0,stackPtrArray_18);
  }
  globalData_00a4433c = globalData_00a4433c + 1;
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *resultOut = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    resultOut = resultOut + 1;
  }
  return (MagicScriptValue *)igi_guest_ptr((uint32_t)(0));

}
