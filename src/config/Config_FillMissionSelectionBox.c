/*
 * Project I.G.I. (2000) - decompiled function 00405660
 *
 * Name      : Config_FillMissionSelectionBox
 * Module    : config
 * Signature : void Config_FillMissionSelectionBox(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_FillMissionSelectionBox(uint32_t *parameter1)
{
  bool byteValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue2 = Mission_GetFirst();
  byteValue1 = true;
  while ((integerValue2 != -1 && (byteValue1))) {
    integerValue3 = Mission_Find(integerValue2);
    ScrollListBox_AddItem(integerValue3 + 4,integerValue2);
    integerValue4 = Config_GetActivePlayerProfileRecord();
    if (integerValue2 == *(int32_t *)(integerValue4 + 0x560)) {
      byteValue1 = false;
    }
    else {
      integerValue2 = *(int32_t *)(integerValue3 + 0x4a4);
    }
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x0;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x0;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer5 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
