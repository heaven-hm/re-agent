/*
 * Project I.G.I. (2000) - decompiled function 00421600
 *
 * Name      : MenuButton_LoadParameters
 * Module    : menu
 * Signature : void MenuButton_LoadParameters(float parameter1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuButton_LoadParameters(float parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint16_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;

  integerValue2 = (int32_t)parameter1;
  integerValue4 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue4 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  unsignedValue3 = MenuWindow_GetType();
  integerValue4 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue3 + integerValue4 * 0x180])(integerValue2);
  if (*(int32_t *)(integerValue2 + 0x94) != 0) {
    integerValue4 = Display_GetActiveMode();
    integerValue4 = *(int32_t *)(integerValue4 + 4);
    integerValue1 = *(int32_t *)(integerValue2 + 0x20);
    integerValue5 = Display_GetActiveMode();
    QVertex_DrawFrame(*(uint32_t *)(integerValue2 + 0x94),(float)((integerValue4 >> 1) + -0x140 + integerValue1),
                      (float)((*(int32_t *)(integerValue5 + 8) >> 1) + -0xf0 + *(int32_t *)(integerValue2 + 0x24)),
                      0x43000000,0x43000000,0x43000000,parameter1,0x3f800000,0,0x80000,0);
  }
  return;
}
