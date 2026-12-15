/*
 * Project I.G.I. (2000) - decompiled function 0041AEA0
 *
 * Name      : TextBox_Draw
 * Module    : menu
 * Signature : uint32_t TextBox_Draw(double arg1)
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

uint32_t TextBox_Draw(double arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint16_t uVal4;
  int32_t iVal5;
  int32_t iVal6;

  iVal3 = (int32_t)arg1;
  iVal5 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal5 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  iVal5 = Display_GetMode();
  iVal5 = *(int32_t *)(iVal5 + 4);
  iVal1 = *(int32_t *)(iVal3 + 0x20);
  iVal6 = Display_GetMode();
  if ((((*(int32_t *)(iVal3 + 0x21a0) != 0) && (*(int32_t *)(iVal3 + 0x98) != 0)) &&
      (*(int32_t *)(iVal3 + 0x94) != 0)) &&
     (iVal2 = *(int32_t *)(iVal3 + 0x1a0 + *(int32_t *)(iVal3 + 0x219c) * 0x108), iVal2 != 0)) {
    TextBox_DrawWrapped((iVal5 >> 1) + -0x13c + iVal1,
                        (*(int32_t *)(iVal6 + 8) >> 1) + -0xec + *(int32_t *)(iVal3 + 0x24),0x3f800000,
                        *(int32_t *)(iVal3 + 0x28) + -8,*(int32_t *)(iVal3 + 0x2c) + -8,iVal2,
                        *(int32_t *)(iVal3 + 0x98),*(int32_t *)(iVal3 + 0x94),arg1);
  }
  MenuWindow_DrawEnd(iVal3,0x3f000000,arg1,0);
  uVal4 = MenuWindow_GetType();
  iVal5 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal4 + iVal5 * 0x180])(iVal3);
  return;
}
