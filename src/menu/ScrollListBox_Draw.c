/*
 * Project I.G.I. (2000) - decompiled function 0041C080
 *
 * Name      : ScrollListBox_Draw
 * Module    : menu
 * Signature : void ScrollListBox_Draw(float parameter1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ScrollListBox_Draw(float parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  int32_t stackIntegerValue_14;
  int32_t stackIntegerValue_10;

  integerValue1 = (int32_t)parameter1;
  integerValue2 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue2 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  integerValue2 = (*(int32_t *)(integerValue1 + 0x2c) + -4) / *(int32_t *)(integerValue1 + 0x13f0);
  stackIntegerValue_10 = *(int32_t *)(integerValue1 + 0x1254);
  if (integerValue2 <= *(int32_t *)(integerValue1 + 0x1254)) {
    stackIntegerValue_10 = integerValue2;
  }
  integerValue3 = Display_GetActiveMode();
  integerValue3 = (*(int32_t *)(integerValue3 + 4) >> 1) + -0x140 + *(int32_t *)(integerValue1 + 0x20);
  integerValue4 = Display_GetActiveMode();
  stackIntegerValue_14 = (*(int32_t *)(integerValue4 + 8) >> 1) + -0xee + *(int32_t *)(integerValue1 + 0x24);
  if (integerValue2 < *(int32_t *)(integerValue1 + 0x1254)) {
    integerValue2 = SlideBar_GetPos(*(uint32_t *)(integerValue1 + 0x13f4));
  }
  else {
    integerValue2 = 0;
  }
  integerValue4 = *(int32_t *)(integerValue1 + 0x129c);
  integerValue7 = 0;
  *(uint32_t *)(*(int32_t *)(integerValue1 + 0x13f8) + 0x20) = *(uint32_t *)(integerValue1 + 0x20);
  integerValue4 = integerValue4 - integerValue2;
  *(uint32_t *)(*(int32_t *)(integerValue1 + 0x13f8) + 0x24) = *(uint32_t *)(integerValue1 + 0x24);
  if (0 < stackIntegerValue_10) {
    unsignedPointer6 = (uint32_t *)(integerValue1 + 0x98 + integerValue2 * 0x48);
    do {
      Text_SetString(*(uint32_t *)(integerValue1 + 0x12ac),*unsignedPointer6);
      *(float *)(*(int32_t *)(integerValue1 + 0x12ac) + 4) = (float)(integerValue3 + 4);
      *(float *)(*(int32_t *)(integerValue1 + 0x12ac) + 8) = (float)stackIntegerValue_14;
      if (integerValue7 == integerValue4) {
        *(uint32_t *)(*(int32_t *)(integerValue1 + 0x12ac) + 0x14) = globalData_0053b7a8;
        *(uint32_t *)(*(int32_t *)(integerValue1 + 0x12ac) + 0x18) = globalData_0053b7ac;
        integerValue2 = *(int32_t *)(integerValue1 + 0x12ac);
        unsignedValue5 = _globalData_0053b7b0;
      }
      else {
        *(uint32_t *)(*(int32_t *)(integerValue1 + 0x12ac) + 0x14) = globalData_0053b790;
        *(uint32_t *)(*(int32_t *)(integerValue1 + 0x12ac) + 0x18) = globalData_0053b794;
        integerValue2 = *(int32_t *)(integerValue1 + 0x12ac);
        unsignedValue5 = globalData_0053b798;
      }
      *(uint32_t *)(integerValue2 + 0x1c) = unsignedValue5;
      *(uint32_t *)(*(int32_t *)(integerValue1 + 0x12ac) + 0x24) =
           *(uint32_t *)(*(int32_t *)(integerValue1 + 0x12ac) + 0x24) | 0x80000;
      *(float *)(*(int32_t *)(integerValue1 + 0x12ac) + 0x10) = parameter1;
      Text_DrawAlt(*(uint32_t *)(integerValue1 + 0x12ac));
      if (integerValue7 == integerValue4) {
        Draw_RectA((float)integerValue3 + 2.0,(float)stackIntegerValue_14,
                   (float)*(int32_t *)(*(int32_t *)(integerValue1 + 0x13f8) + 0x28) - 4.0,
                   (float)*(int32_t *)(integerValue1 + 0x13f0),0,0x42a00000,0,parameter1,0x80000,0);
      }
      stackIntegerValue_14 = stackIntegerValue_14 + *(int32_t *)(integerValue1 + 0x13f0);
      integerValue7 = integerValue7 + 1;
      unsignedPointer6 = unsignedPointer6 + 0x12;
    } while (integerValue7 < stackIntegerValue_10);
  }
  if (*(char *)(integerValue1 + 0x12a9) != '\0') {
    integerValue2 = *(int32_t *)(integerValue1 + 0x13f4);
    integerValue3 = StatusScreen_GetEvent_004E7530();
    (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c)])(integerValue2);
  }
  MenuWindow_DrawEnd(*(uint32_t *)(integerValue1 + 0x13f8),0x3f000000,parameter1,
                     (int32_t)*(char *)(integerValue1 + 0x12aa));
  return;
}
