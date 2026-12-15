/*
 * Project I.G.I. (2000) - decompiled function 0041FCE0
 *
 * Name      : SlideBar_Setup
 * Module    : menu
 * Signature : void SlideBar_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Setup(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  float floatValue4;
  int32_t integerValue5;
  uint16_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t stackIntegerValue_10;
  int32_t stackIntegerValue_8;

  integerValue5 = parameter1;
  integerValue10 = *(int32_t *)(parameter1 + 0x98);
  integerValue9 = *(int32_t *)(parameter1 + 0x9c);
  characterValue2 = *(char *)(parameter1 + 0xb4);
  integerValue7 = MenuManager_GetFade(*(uint32_t *)(parameter1 + 0x44));
  floatValue4 = (float)(integerValue7 + -8) * 0.125;
  if (floatValue4 <= 0.0) {
    floatValue4 = 0.0;
  }
  integerValue3 = *(int32_t *)(parameter1 + 0x24);
  integerValue7 = *(int32_t *)(parameter1 + 0x20) + 2;
  integerValue11 = integerValue3 + 2;
  *(int32_t *)(integerValue10 + 0x20) = integerValue7;
  *(int32_t *)(integerValue10 + 0x24) = integerValue11;
  unsignedValue6 = MenuWindow_GetType();
  integerValue8 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue6 + integerValue8 * 0x180])(parameter1);
  if (characterValue2 == '\0') {
    integerValue11 = integerValue3 + 3 + *(int32_t *)(integerValue10 + 0x2c);
    *(int32_t *)(integerValue9 + 0x20) = integerValue7;
    *(int32_t *)(integerValue9 + 0x24) = *(int32_t *)(parameter1 + 0xac) + 1 + integerValue11;
  }
  else {
    integerValue7 = *(int32_t *)(integerValue10 + 0x28) + 1 + integerValue7;
    *(int32_t *)(integerValue9 + 0x20) = *(int32_t *)(parameter1 + 0xac) + 1 + integerValue7;
    *(int32_t *)(integerValue9 + 0x24) = integerValue11;
  }
  integerValue10 = *(int32_t *)(parameter1 + 0x98);
  integerValue9 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[integerValue9 * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])(integerValue10);
  integerValue10 = *(int32_t *)(parameter1 + 0x9c);
  integerValue9 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[integerValue9 * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])(integerValue10);
  integerValue10 = *(int32_t *)(parameter1 + 0x94);
  if (integerValue10 != 0) {
    if (characterValue2 == '\0') {
      stackIntegerValue_8 = 0;
      integerValue10 = Sprite_Height(integerValue10);
      stackIntegerValue_10 = (int32_t)(int64_t)
                       ROUND((double)(*(int32_t *)(parameter1 + 0xac) - integerValue10) *
                             *(double *)(parameter1 + 0xa0));
      parameter1 = stackIntegerValue_10;
    }
    else {
      integerValue10 = Sprite_Width(integerValue10);
      pointerValue1 = (int32_t *)(parameter1 + 0xac);
      parameter1 = 0;
      stackIntegerValue_8 = (int32_t)(int64_t)ROUND((double)(*pointerValue1 - integerValue10) * *(double *)(integerValue5 + 0xa0));
    }
    integerValue10 = Display_GetActiveMode();
    integerValue10 = *(int32_t *)(integerValue10 + 4);
    integerValue9 = Display_GetActiveMode();
    QVertex_DrawFrame(*(uint32_t *)(integerValue5 + 0x94),
                      (float)stackIntegerValue_8 + (float)((integerValue10 >> 1) + -0x140 + integerValue7),
                      (float)parameter1 + (float)(integerValue11 + -0xf0 + (*(int32_t *)(integerValue9 + 8) >> 1)),
                      0x43000000,0x43000000,0x43000000,floatValue4,0x3f800000,0,0x80000,0);
  }
  MenuWindow_DrawEnd(integerValue5,0x3f000000,floatValue4,(int32_t)*(char *)(integerValue5 + 0x4d));
  return;
}
