/*
 * Project I.G.I. (2000) - decompiled function 0041AEA0
 *
 * Name      : TextBox_Draw
 * Module    : menu
 * Signature : void TextBox_Draw(float parameter1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextBox_Draw(float parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint16_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  integerValue3 = (int32_t)parameter1;
  integerValue5 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue5 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  integerValue5 = Display_GetActiveMode();
  integerValue5 = *(int32_t *)(integerValue5 + 4);
  integerValue1 = *(int32_t *)(integerValue3 + 0x20);
  integerValue6 = Display_GetActiveMode();
  if ((((*(int32_t *)(integerValue3 + 0x21a0) != 0) && (*(int32_t *)(integerValue3 + 0x98) != 0)) &&
      (*(int32_t *)(integerValue3 + 0x94) != 0)) &&
     (integerValue2 = *(int32_t *)(integerValue3 + 0x1a0 + *(int32_t *)(integerValue3 + 0x219c) * 0x108), integerValue2 != 0)) {
    TextBox_DrawWrapped((integerValue5 >> 1) + -0x13c + integerValue1,
                        (*(int32_t *)(integerValue6 + 8) >> 1) + -0xec + *(int32_t *)(integerValue3 + 0x24),0x3f800000,
                        *(int32_t *)(integerValue3 + 0x28) + -8,*(int32_t *)(integerValue3 + 0x2c) + -8,integerValue2,
                        *(int32_t *)(integerValue3 + 0x98),*(int32_t *)(integerValue3 + 0x94),parameter1);
  }
  MenuWindow_DrawEnd(integerValue3,0x3f000000,parameter1,0);
  unsignedValue4 = MenuWindow_GetType();
  integerValue5 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue4 + integerValue5 * 0x180])(integerValue3);
  return;
}
