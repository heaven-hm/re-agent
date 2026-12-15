/*
 * Project I.G.I. (2000) - decompiled function 0041E130
 *
 * Name      : ToggleBox_Draw
 * Module    : menu
 * Signature : uint32_t ToggleBox_Draw(double arg1)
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

uint32_t ToggleBox_Draw(double arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  float fVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint16_t uVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t iVal13;
  int32_t iVal14;
  int32_t iVal15;
  int32_t iVal16;
  int32_t stackI_10;
  uint32_t stackU_c;

  iVal7 = (int32_t)arg1;
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa4)) == 0) {
    stackI_10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98));
  }
  else {
    stackI_10 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x94));
  }
  iVal8 = stackI_10;
  iVal10 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal10 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  uVal9 = MenuWindow_GetType();
  iVal10 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal9 + iVal10 * 0x180])(iVal7);
  if ((*(int32_t *)(iVal7 + 0x9c) != 0) && (*(int32_t *)(iVal7 + 0xa0) != 0)) {
    iVal11 = Text_GetHeight(*(int32_t *)(iVal7 + 0x9c));
    iVal10 = *(int32_t *)(iVal7 + 0x2c);
    iVal1 = *(int32_t *)(iVal7 + 0x24);
    iVal12 = Text_GetWidth(*(uint32_t *)(iVal7 + 0x9c));
    iVal2 = *(int32_t *)(iVal7 + 0x28);
    iVal3 = *(int32_t *)(iVal7 + 0x20);
    iVal13 = Text_GetWidth(*(uint32_t *)(iVal7 + 0xa0));
    iVal5 = *(int32_t *)(iVal7 + 0x28) * 3;
    iVal4 = *(int32_t *)(iVal7 + 0x20);
    iVal14 = Display_GetMode();
    iVal14 = *(int32_t *)(iVal14 + 4);
    iVal15 = Display_GetMode();
    iVal15 = *(int32_t *)(iVal15 + 4);
    iVal16 = Display_GetMode();
    iVal16 = *(int32_t *)(iVal16 + 8);
    *(uint32_t *)(*(int32_t *)(iVal7 + 0x9c) + 0x14) = 0;
    *(uint32_t *)(*(int32_t *)(iVal7 + 0x9c) + 0x18) = 0;
    *(uint32_t *)(*(int32_t *)(iVal7 + 0x9c) + 0x1c) = 0;
    *(uint32_t *)(*(int32_t *)(iVal7 + 0x9c) + 0x24) = *(uint32_t *)(*(int32_t *)(iVal7 + 0x9c) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(iVal7 + 0x9c) + 0x10) = arg1;
    *(float *)(*(int32_t *)(iVal7 + 0x9c) + 4) =
         (float)((((int32_t)(iVal2 + (iVal2 >> 0x1f & 3U)) >> 2) - iVal12 / 2) + iVal3 + -0x140 +
                (iVal14 >> 1));
    fVal6 = (float)((iVal10 - iVal11) / 2 + iVal1 + -0xf0 + (iVal16 >> 1));
    *(float *)(*(int32_t *)(iVal7 + 0x9c) + 8) = fVal6;
    Text_DrawAlt(*(uint32_t *)(iVal7 + 0x9c));
    *(uint32_t *)(*(int32_t *)(iVal7 + 0xa0) + 0x14) = 0;
    *(uint32_t *)(*(int32_t *)(iVal7 + 0xa0) + 0x18) = 0;
    *(uint32_t *)(*(int32_t *)(iVal7 + 0xa0) + 0x1c) = 0;
    *(uint32_t *)(*(int32_t *)(iVal7 + 0xa0) + 0x24) = *(uint32_t *)(*(int32_t *)(iVal7 + 0xa0) + 0x24) | 0x80000;
    *(float *)(*(int32_t *)(iVal7 + 0xa0) + 0x10) = arg1;
    *(float *)(*(int32_t *)(iVal7 + 0xa0) + 4) =
         (float)((iVal15 >> 1) + -0x140 +
                (((int32_t)(iVal5 + (iVal5 >> 0x1f & 3U)) >> 2) - iVal13 / 2) + iVal4);
    *(float *)(*(int32_t *)(iVal7 + 0xa0) + 8) = fVal6;
    Text_DrawAlt(*(uint32_t *)(iVal7 + 0xa0));
  }
  stackI_10 = 0x42800000;
  if (*(char *)(iVal7 + 0x4d) == '\0') {
    stackI_10 = 0;
  }
  stackU_c = 0x42800000;
  if (*(char *)(iVal7 + 0x4d) == '\0') {
    stackU_c = 0;
  }
  iVal10 = Display_GetMode
                     ((float)*(int32_t *)(iVal8 + 0x28),(float)*(int32_t *)(iVal8 + 0x2c),stackU_c,
                      0x43000000,stackI_10,arg1,0x3f800000,0x80000,0);
  iVal10 = Display_GetMode
                     ((float)((*(int32_t *)(iVal10 + 8) >> 1) + -0xf0 + *(int32_t *)(iVal8 + 0x24)));
  Draw_RectAZ((float)((*(int32_t *)(iVal10 + 4) >> 1) + -0x140 + *(int32_t *)(iVal8 + 0x20)));
  MenuWindow_DrawEnd(iVal7,0x3f000000,arg1,(int32_t)*(char *)(iVal7 + 0x4d));
  return;
}
