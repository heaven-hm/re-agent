/*
 * Project I.G.I. (2000) - decompiled function 0041C080
 *
 * Name      : ScrollListBox_Draw
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Draw(double arg1)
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

uint32_t ScrollListBox_Draw(double arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  int32_t stackI_14;
  int32_t stackI_10;

  iVal1 = (int32_t)arg1;
  iVal2 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal2 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  iVal2 = (*(int32_t *)(iVal1 + 0x2c) + -4) / *(int32_t *)(iVal1 + 0x13f0);
  stackI_10 = *(int32_t *)(iVal1 + 0x1254);
  if (iVal2 <= *(int32_t *)(iVal1 + 0x1254)) {
    stackI_10 = iVal2;
  }
  iVal3 = Display_GetMode();
  iVal3 = (*(int32_t *)(iVal3 + 4) >> 1) + -0x140 + *(int32_t *)(iVal1 + 0x20);
  iVal4 = Display_GetMode();
  stackI_14 = (*(int32_t *)(iVal4 + 8) >> 1) + -0xee + *(int32_t *)(iVal1 + 0x24);
  if (iVal2 < *(int32_t *)(iVal1 + 0x1254)) {
    iVal2 = SlideBar_GetPos(*(uint32_t *)(iVal1 + 0x13f4));
  }
  else {
    iVal2 = 0;
  }
  iVal4 = *(int32_t *)(iVal1 + 0x129c);
  iVal7 = 0;
  *(uint32_t *)(*(int32_t *)(iVal1 + 0x13f8) + 0x20) = *(uint32_t *)(iVal1 + 0x20);
  iVal4 = iVal4 - iVal2;
  *(uint32_t *)(*(int32_t *)(iVal1 + 0x13f8) + 0x24) = *(uint32_t *)(iVal1 + 0x24);
  if (0 < stackI_10) {
    uPtr6 = (uint32_t *)(iVal1 + 0x98 + iVal2 * 0x48);
    do {
      Text_SetString(*(uint32_t *)(iVal1 + 0x12ac),*uPtr6);
      *(float *)(*(int32_t *)(iVal1 + 0x12ac) + 4) = (float)(iVal3 + 4);
      *(float *)(*(int32_t *)(iVal1 + 0x12ac) + 8) = (float)stackI_14;
      if (iVal7 == iVal4) {
        *(uint32_t *)(*(int32_t *)(iVal1 + 0x12ac) + 0x14) = globalData_0053b7a8;
        *(uint32_t *)(*(int32_t *)(iVal1 + 0x12ac) + 0x18) = globalData_0053b7ac;
        iVal2 = *(int32_t *)(iVal1 + 0x12ac);
        uVal5 = _globalData_0053b7b0;
      }
      else {
        *(uint32_t *)(*(int32_t *)(iVal1 + 0x12ac) + 0x14) = globalData_0053b790;
        *(uint32_t *)(*(int32_t *)(iVal1 + 0x12ac) + 0x18) = globalData_0053b794;
        iVal2 = *(int32_t *)(iVal1 + 0x12ac);
        uVal5 = globalData_0053b798;
      }
      *(uint32_t *)(iVal2 + 0x1c) = uVal5;
      *(uint32_t *)(*(int32_t *)(iVal1 + 0x12ac) + 0x24) =
           *(uint32_t *)(*(int32_t *)(iVal1 + 0x12ac) + 0x24) | 0x80000;
      *(float *)(*(int32_t *)(iVal1 + 0x12ac) + 0x10) = arg1;
      Text_DrawAlt(*(uint32_t *)(iVal1 + 0x12ac));
      if (iVal7 == iVal4) {
        Draw_RectA((float)iVal3 + 2.0,(float)stackI_14,
                   (float)*(int32_t *)(*(int32_t *)(iVal1 + 0x13f8) + 0x28) - 4.0,
                   (float)*(int32_t *)(iVal1 + 0x13f0),0,0x42a00000,0,arg1,0x80000,0);
      }
      stackI_14 = stackI_14 + *(int32_t *)(iVal1 + 0x13f0);
      iVal7 = iVal7 + 1;
      uPtr6 = uPtr6 + 0x12;
    } while (iVal7 < stackI_10);
  }
  if (*(char *)(iVal1 + 0x12a9) != '\0') {
    iVal2 = *(int32_t *)(iVal1 + 0x13f4);
    iVal3 = Screen_GetDrawEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])(iVal2);
  }
  MenuWindow_DrawEnd(*(uint32_t *)(iVal1 + 0x13f8),0x3f000000,arg1,
                     (int32_t)*(char *)(iVal1 + 0x12aa));
  return;
}
