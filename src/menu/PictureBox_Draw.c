/*
 * Project I.G.I. (2000) - decompiled function 0041B5F0
 *
 * Name      : PictureBox_Draw
 * Module    : menu
 * Signature : void PictureBox_Draw(float parameter1)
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

void PictureBox_Draw(float parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  uint16_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;

  integerValue5 = (int32_t)parameter1;
  integerValue7 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue7 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  unsignedValue6 = MenuWindow_GetType();
  integerValue7 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue6 + integerValue7 * 0x180])(integerValue5);
  if ((*(int32_t *)(integerValue5 + 0x958) != 0) &&
     (integerValue7 = *(int32_t *)(integerValue5 + 0x98 + *(int32_t *)(integerValue5 + 0x954) * 0x48), integerValue7 != 0)) {
    integerValue8 = Display_GetActiveMode();
    integerValue8 = (*(int32_t *)(integerValue8 + 4) >> 1) + -0x13e + *(int32_t *)(integerValue5 + 0x20);
    integerValue9 = Display_GetActiveMode();
    integerValue9 = (*(int32_t *)(integerValue9 + 8) >> 1) + -0xee + *(int32_t *)(integerValue5 + 0x24);
    floatValue1 = (float)(*(int32_t *)(integerValue5 + 0x2c) + -4 + integerValue9);
    floatValue2 = (float)(*(int32_t *)(integerValue5 + 0x28) + -4 + integerValue8);
    floatValue3 = (float)integerValue8;
    floatValue4 = (float)integerValue9;
    Qsprite_Register4Az(integerValue7,floatValue3,floatValue4,floatValue2,floatValue4,floatValue3,floatValue1,floatValue2,floatValue1,0x43000000,0x43000000,
                        0x43000000,0x3f800000,parameter1,0,0x80000,0);
  }
  MenuWindow_DrawEnd(integerValue5,0x3f000000,parameter1,0);
  return;
}
