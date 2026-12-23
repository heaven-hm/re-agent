/*
 * Project I.G.I. (2000) - decompiled function 00405660
 *
 * Name      : Config_FillMissionSelectionBox
 * Module    : config
 * Signature : ScriptValue * Config_FillMissionSelectionBox(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_FillMissionSelectionBox(ScriptValue * scriptValue)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  bool byteValue1;
  int32_t first;
  int32_t find;
  int32_t active;
  uint8_t ** uintPtrPtr5;
  uint8_t * stackPtrArray_18 [6];

  first = Mission_GetFirst();
  byteValue1 = true;
  while ((first != -1 && (byteValue1))) {
    find = Mission_Find((int)(first));
    ScrollListBox_AddItem((const char *)(uintptr_t)(find + 4), (int)(first));
    active = Profile_GetActive();
    if (first == *((int32_t *)igi_ptr((uintptr_t)((active + 0x560))))) {
      byteValue1 = false;
    }
    else {
      first = *((int32_t *)igi_ptr((uintptr_t)((find + 0x4a4))));
    }
  }
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (first = 6; first != 0; first = first + -1) {
    *out = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
