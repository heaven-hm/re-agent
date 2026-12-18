/*
 * Project I.G.I. (2000) - decompiled function 00404FA0
 *
 * Name      : Config_FillPlayerProfileListBox
 * Module    : config
 * Signature : ScriptValue * Config_FillPlayerProfileListBox(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_FillPlayerProfileListBox(ScriptValue * scriptValue)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t intValue1;
  uint8_t ** uintPtrPtr2;
  uint8_t * uintPtr3;
  uint8_t * stackPtrArray_18 [6];

  intValue1 = 0;
  if (0 < globalData_00bc2380) {
    uintPtr3 = &globalData_00bc28c8;
    do {
      ListBox_AddItem((const char *)(uintptr_t)(uintPtr3), (int)(intValue1));
      intValue1 = intValue1 + 1;
      uintPtr3 = uintPtr3 + 0x564;
    } while (intValue1 < globalData_00bc2380);
  }
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr2 = stackPtrArray_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
