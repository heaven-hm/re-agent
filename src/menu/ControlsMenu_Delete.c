/*
 * Project I.G.I. (2000) - decompiled function 00423350
 *
 * Name      : ControlsMenu_Delete
 * Module    : menu
 * Signature : void ControlsMenu_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  integerValue1 = Config_ValidatePassword();
  if (0 < integerValue1) {
    pointerValue2 = (int32_t *)(parameter1 + 0x154);
    do {
      if (pointerValue2[-0x40] != 0) {
        Text_Free(pointerValue2[-0x40]);
        pointerValue2[-0x40] = 0;
      }
      if (*pointerValue2 != 0) {
        Text_Free(*pointerValue2);
        *pointerValue2 = 0;
      }
      pointerValue2 = pointerValue2 + 1;
      integerValue1 = integerValue1 + -1;
    } while (integerValue1 != 0);
  }
  integerValue1 = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
  return;
}
