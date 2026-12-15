/*
 * Project I.G.I. (2000) - decompiled function 004226D0
 *
 * Name      : MenuFrame_Draw
 * Module    : menu
 * Signature : void MenuFrame_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuFrame_Draw(int32_t parameter1)
{
  int32_t integerValue1;
  uint16_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;

  integerValue3 = Display_GetActiveMode();
  integerValue3 = (*(int32_t *)(integerValue3 + 4) >> 1) + -0x140 + *(int32_t *)(parameter1 + 0x20);
  integerValue4 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(parameter1 + 0x28);
  integerValue4 = (*(int32_t *)(integerValue4 + 8) >> 1) + -0xf0 + *(int32_t *)(parameter1 + 0x24);
  integerValue7 = *(int32_t *)(parameter1 + 0x2c);
  unsignedValue2 = MenuWindow_GetType();
  integerValue5 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue2 + integerValue5 * 0x180])(parameter1);
  integerValue5 = MenuFrame_DrawRow(parameter1,integerValue3,integerValue4,integerValue1,0,1,2,0);
  integerValue6 = MenuFrame_DrawRow(parameter1,integerValue3,integerValue4 + integerValue7,integerValue1,6,5,4,1);
  integerValue7 = integerValue7 - (integerValue6 + integerValue5);
  MenuFrame_DrawColumn(parameter1,integerValue3,integerValue4 + integerValue5,integerValue7,7,0);
  MenuFrame_DrawColumn(parameter1,integerValue1 + integerValue3,integerValue4 + integerValue5,integerValue7,3,1);
  return;
}
