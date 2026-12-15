/*
 * Project I.G.I. (2000) - decompiled function 0041B5F0
 *
 * Name      : PictureBox_Draw
 * Module    : menu
 * Signature : uint32_t PictureBox_Draw(double arg1)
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

uint32_t PictureBox_Draw(double arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  uint16_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;

  iVal5 = (int32_t)arg1;
  iVal7 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal7 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  uVal6 = MenuWindow_GetType();
  iVal7 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal6 + iVal7 * 0x180])(iVal5);
  if ((*(int32_t *)(iVal5 + 0x958) != 0) &&
     (iVal7 = *(int32_t *)(iVal5 + 0x98 + *(int32_t *)(iVal5 + 0x954) * 0x48), iVal7 != 0)) {
    iVal8 = Display_GetMode();
    iVal8 = (*(int32_t *)(iVal8 + 4) >> 1) + -0x13e + *(int32_t *)(iVal5 + 0x20);
    iVal9 = Display_GetMode();
    iVal9 = (*(int32_t *)(iVal9 + 8) >> 1) + -0xee + *(int32_t *)(iVal5 + 0x24);
    fVal1 = (float)(*(int32_t *)(iVal5 + 0x2c) + -4 + iVal9);
    fVal2 = (float)(*(int32_t *)(iVal5 + 0x28) + -4 + iVal8);
    fVal3 = (float)iVal8;
    fVal4 = (float)iVal9;
    QVertex_DrawQuadEx(iVal7,fVal3,fVal4,fVal2,fVal4,fVal3,fVal1,fVal2,fVal1,0x43000000,0x43000000,
                        0x43000000,0x3f800000,arg1,0,0x80000,0);
  }
  MenuWindow_DrawEnd(iVal5,0x3f000000,arg1,0);
  return;
}
