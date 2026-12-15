/*
 * Project I.G.I. (2000) - decompiled function 0041FCE0
 *
 * Name      : SlideBar_Setup
 * Module    : menu
 * Signature : uint32_t SlideBar_Setup(int32_t arg1)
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

uint32_t SlideBar_Setup(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  float fVal4;
  int32_t iVal5;
  uint16_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t stackI_10;
  int32_t stackI_8;

  iVal5 = arg1;
  iVal10 = *(int32_t *)(arg1 + 0x98);
  iVal9 = *(int32_t *)(arg1 + 0x9c);
  cVal2 = *(char *)(arg1 + 0xb4);
  iVal7 = MenuManager_GetFade(*(uint32_t *)(arg1 + 0x44));
  fVal4 = (float)(iVal7 + -8) * 0.125;
  if (fVal4 <= 0.0) {
    fVal4 = 0.0;
  }
  iVal3 = *(int32_t *)(arg1 + 0x24);
  iVal7 = *(int32_t *)(arg1 + 0x20) + 2;
  iVal11 = iVal3 + 2;
  *(int32_t *)(iVal10 + 0x20) = iVal7;
  *(int32_t *)(iVal10 + 0x24) = iVal11;
  uVal6 = MenuWindow_GetType();
  iVal8 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal6 + iVal8 * 0x180])(arg1);
  if (cVal2 == '\0') {
    iVal11 = iVal3 + 3 + *(int32_t *)(iVal10 + 0x2c);
    *(int32_t *)(iVal9 + 0x20) = iVal7;
    *(int32_t *)(iVal9 + 0x24) = *(int32_t *)(arg1 + 0xac) + 1 + iVal11;
  }
  else {
    iVal7 = *(int32_t *)(iVal10 + 0x28) + 1 + iVal7;
    *(int32_t *)(iVal9 + 0x20) = *(int32_t *)(arg1 + 0xac) + 1 + iVal7;
    *(int32_t *)(iVal9 + 0x24) = iVal11;
  }
  iVal10 = *(int32_t *)(arg1 + 0x98);
  iVal9 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal9 * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])(iVal10);
  iVal10 = *(int32_t *)(arg1 + 0x9c);
  iVal9 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal9 * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])(iVal10);
  iVal10 = *(int32_t *)(arg1 + 0x94);
  if (iVal10 != 0) {
    if (cVal2 == '\0') {
      stackI_8 = 0;
      iVal10 = Sprite_Height(iVal10);
      stackI_10 = (int32_t)(int64_t)
                       ROUND((double)(*(int32_t *)(arg1 + 0xac) - iVal10) *
                             *(double *)(arg1 + 0xa0));
      arg1 = stackI_10;
    }
    else {
      iVal10 = Sprite_Width(iVal10);
      ptrVal1 = (int32_t *)(arg1 + 0xac);
      arg1 = 0;
      stackI_8 = (int32_t)(int64_t)ROUND((double)(*ptrVal1 - iVal10) * *(double *)(iVal5 + 0xa0));
    }
    iVal10 = Display_GetMode();
    iVal10 = *(int32_t *)(iVal10 + 4);
    iVal9 = Display_GetMode();
    QVertex_DrawFrame(*(uint32_t *)(iVal5 + 0x94),
                      (float)stackI_8 + (float)((iVal10 >> 1) + -0x140 + iVal7),
                      (float)arg1 + (float)(iVal11 + -0xf0 + (*(int32_t *)(iVal9 + 8) >> 1)),
                      0x43000000,0x43000000,0x43000000,fVal4,0x3f800000,0,0x80000,0);
  }
  MenuWindow_DrawEnd(iVal5,0x3f000000,fVal4,(int32_t)*(char *)(iVal5 + 0x4d));
  return;
}
