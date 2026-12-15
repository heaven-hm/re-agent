/*
 * Project I.G.I. (2000) - decompiled function 00421600
 *
 * Name      : MenuButton_LoadParameters
 * Module    : menu
 * Signature : uint32_t MenuButton_LoadParameters(double arg1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuButton_LoadParameters(double arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint16_t uVal3;
  int32_t iVal4;
  int32_t iVal5;

  iVal2 = (int32_t)arg1;
  iVal4 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal4 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  uVal3 = MenuWindow_GetType();
  iVal4 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal3 + iVal4 * 0x180])(iVal2);
  if (*(int32_t *)(iVal2 + 0x94) != 0) {
    iVal4 = Display_GetMode();
    iVal4 = *(int32_t *)(iVal4 + 4);
    iVal1 = *(int32_t *)(iVal2 + 0x20);
    iVal5 = Display_GetMode();
    QVertex_DrawFrame(*(uint32_t *)(iVal2 + 0x94),(float)((iVal4 >> 1) + -0x140 + iVal1),
                      (float)((*(int32_t *)(iVal5 + 8) >> 1) + -0xf0 + *(int32_t *)(iVal2 + 0x24)),
                      0x43000000,0x43000000,0x43000000,arg1,0x3f800000,0,0x80000,0);
  }
  return;
}
