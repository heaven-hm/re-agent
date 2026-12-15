/*
 * Project I.G.I. (2000) - decompiled function 00405660
 *
 * Name      : Config_FillMissionSelectionBox
 * Module    : config
 * Signature : uint32_t Config_FillMissionSelectionBox(uint32_t *arg1)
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

uint32_t Config_FillMissionSelectionBox(uint32_t *arg1)
{
  bool bVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  uint8_t * stackPtrArr_18 [6];

  iVal2 = Mission_GetFirst();
  bVal1 = true;
  while ((iVal2 != -1 && (bVal1))) {
    iVal3 = Mission_Find(iVal2);
    ScrollListBox_AddItem(iVal3 + 4,iVal2);
    iVal4 = Profile_GetActive();
    if (iVal2 == *(int32_t *)(iVal4 + 0x560)) {
      bVal1 = false;
    }
    else {
      iVal2 = *(int32_t *)(iVal3 + 0x4a4);
    }
  }
  stackPtrArr_18[0] = (uint8_t *)0x0;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x0;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
