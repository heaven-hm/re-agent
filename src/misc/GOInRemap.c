/*
 * Project I.G.I. (2000) - decompiled function 004037C0
 *
 * Name      : GOInRemap
 * Module    : misc
 * Signature : ScriptValue * GOInRemap(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

ScriptValue * GOInRemap(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t intValue1;
  uint32_t argInt;
  uint32_t argInt2;
  int32_t entryOffset;
  uint8_t ** uintPtrPtr5;
  uint8_t * stackPtrArray_18 [6];

  entryOffset = globalData_00bc2380 * 0x564;
  intValue1 = globalData_00bc2380 * 0x73 + -0x73 + *((int32_t *)igi_ptr((uintptr_t)((&globalData_00bc2358 + globalData_00bc2380 * 0x564))));
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  (&globalData_00bc25bc)[intValue1 * 3] = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(1));
  (&globalData_00bc25c0)[intValue1 * 3] = argInt;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(2));
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25c4 + intValue1 * 0xc)))) = argInt2 & 0x3fffffff;
  *((int32_t *)igi_ptr((uintptr_t)((&globalData_00bc2358 + entryOffset)))) = *((int32_t *)igi_ptr((uintptr_t)((&globalData_00bc2358 + entryOffset)))) + 1;
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *out = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
