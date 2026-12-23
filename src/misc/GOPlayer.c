/*
 * Project I.G.I. (2000) - decompiled function 004036B0
 *
 * Name      : GOPlayer
 * Module    : misc
 * Signature : ScriptValue * GOPlayer(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

ScriptValue * GOPlayer(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t first;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  uint8_t * stackPtrArray_18 [6];

  globalData_00bc2380 = globalData_00bc2380 + 1;
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc2358 + globalData_00bc2380 * 0x564)))) = 0;
  first = Mission_GetFirst();
  (&globalData_00bc2384)[globalData_00bc2380 * 0x159] = first;
  Script_GetArgString(args,0,&globalData_00bc2364 + globalData_00bc2380 * 0x159,0x20);
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
