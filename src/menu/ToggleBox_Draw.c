/*
 * Project I.G.I. (2000) - decompiled function 0041E130
 *
 * Name      : ToggleBox_Draw
 * Module    : menu
 * Signature : void ToggleBox_Draw(float parameter1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ToggleBox_Draw(float parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  float floatValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint16_t unsignedValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  int32_t integerValue15;
  int32_t integerValue16;
  int32_t stackIntegerValue_10;
  uint32_t stackUnsignedValue_c;

  integerValue7 = (int32_t)parameter1;
  if (*(int32_t *)((int32_t)parameter1 + 0xa4) == 0) {
    stackIntegerValue_10 = *(int32_t *)((int32_t)parameter1 + 0x98);
  }
  else {
    stackIntegerValue_10 = *(int32_t *)((int32_t)parameter1 + 0x94);
  }
  integerValue8 = stackIntegerValue_10;
  integerValue10 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue10 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  unsignedValue9 = MenuWindow_GetType();
  integerValue10 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue9 + integerValue10 * 0x180])(integerValue7);
  if ((*(int32_t *)(integerValue7 + 0x9c) != 0) && (*(int32_t *)(integerValue7 + 0xa0) != 0)) {
    integerValue11 = Text_GetHeight(*(int32_t *)(integerValue7 + 0x9c));
    integerValue10 = *(int32_t *)(integerValue7 + 0x2c);
    integerValue1 = *(int32_t *)(integerValue7 + 0x24);
    integerValue12 = Text_GetWidth(*(uint32_t *)(integerValue7 + 0x9c));
    integerValue2 = *(int32_t *)(integerValue7 + 0x28);
    integerValue3 = *(int32_t *)(integerValue7 + 0x20);
    integerValue13 = Text_GetWidth(*(uint32_t *)(integerValue7 + 0xa0));
    integerValue5 = *(int32_t *)(integerValue7 + 0x28) * 3;
    integerValue4 = *(int32_t *)(integerValue7 + 0x20);
    integerValue14 = Display_GetActiveMode();
    integerValue14 = *(int32_t *)(integerValue14 + 4);
    integerValue15 = Display_GetActiveMode();
    integerValue15 = *(int32_t *)(integerValue15 + 4);
    integerValue16 = Display_GetActiveMode();
    integerValue16 = *(int32_t *)(integerValue16 + 8);
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0x9c) + 0x14) = 0;
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0x9c) + 0x18) = 0;
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0x9c) + 0x1c) = 0;
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0x9c) + 0x24) = *(uint32_t *)(*(int32_t *)(integerValue7 + 0x9c) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(integerValue7 + 0x9c) + 0x10) = parameter1;
    *(float *)(*(int32_t *)(integerValue7 + 0x9c) + 4) =
         (float)((((int32_t)(integerValue2 + (integerValue2 >> 0x1f & 3U)) >> 2) - integerValue12 / 2) + integerValue3 + -0x140 +
                (integerValue14 >> 1));
    floatValue6 = (float)((integerValue10 - integerValue11) / 2 + integerValue1 + -0xf0 + (integerValue16 >> 1));
    *(float *)(*(int32_t *)(integerValue7 + 0x9c) + 8) = floatValue6;
    Text_DrawAlt(*(uint32_t *)(integerValue7 + 0x9c));
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0xa0) + 0x14) = 0;
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0xa0) + 0x18) = 0;
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0xa0) + 0x1c) = 0;
    *(uint32_t *)(*(int32_t *)(integerValue7 + 0xa0) + 0x24) = *(uint32_t *)(*(int32_t *)(integerValue7 + 0xa0) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(integerValue7 + 0xa0) + 0x10) = parameter1;
    *(float *)(*(int32_t *)(integerValue7 + 0xa0) + 4) =
         (float)((integerValue15 >> 1) + -0x140 +
                (((int32_t)(integerValue5 + (integerValue5 >> 0x1f & 3U)) >> 2) - integerValue13 / 2) + integerValue4);
    *(float *)(*(int32_t *)(integerValue7 + 0xa0) + 8) = floatValue6;
    Text_DrawAlt(*(uint32_t *)(integerValue7 + 0xa0));
  }
  stackIntegerValue_10 = 0x42800000;
  if (*(char *)(integerValue7 + 0x4d) == '\0') {
    stackIntegerValue_10 = 0;
  }
  stackUnsignedValue_c = 0x42800000;
  if (*(char *)(integerValue7 + 0x4d) == '\0') {
    stackUnsignedValue_c = 0;
  }
  integerValue10 = Display_GetActiveMode
                     ((float)*(int32_t *)(integerValue8 + 0x28),(float)*(int32_t *)(integerValue8 + 0x2c),stackUnsignedValue_c,
                      0x43000000,stackIntegerValue_10,parameter1,0x3f800000,0x80000,0);
  integerValue10 = Display_GetActiveMode
                     ((float)((*(int32_t *)(integerValue10 + 8) >> 1) + -0xf0 + *(int32_t *)(integerValue8 + 0x24)));
  Draw_RectAZ((float)((*(int32_t *)(integerValue10 + 4) >> 1) + -0x140 + *(int32_t *)(integerValue8 + 0x20)));
  MenuWindow_DrawEnd(integerValue7,0x3f000000,parameter1,(int32_t)*(char *)(integerValue7 + 0x4d));
  return;
}
