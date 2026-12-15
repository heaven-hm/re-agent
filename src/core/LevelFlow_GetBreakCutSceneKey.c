/*
 * Project I.G.I. (2000) - decompiled function 00488E00
 *
 * Name      : LevelFlow_GetBreakCutSceneKey
 * Module    : core
 * Signature : void LevelFlow_GetBreakCutSceneKey(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelFlow_GetBreakCutSceneKey(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  stackArray_18[0] = igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80;
  stackDoubleValue_10 = (double)(igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80);
  stackUnsignedPointer_8 = &globalData_00567c74;
  unsignedPointer2 = stackArray_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
