/*
 * Project I.G.I. (2000) - decompiled function 004226D0
 *
 * Name      : MenuFrame_Draw
 * Module    : menu
 * Signature : uint32_t MenuFrame_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuFrame_Draw(int32_t arg1)
{
  int32_t iVal1;
  uint16_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;

  iVal3 = Display_GetMode();
  iVal3 = (*(int32_t *)(iVal3 + 4) >> 1) + -0x140 + *(int32_t *)(arg1 + 0x20);
  iVal4 = Display_GetMode();
  iVal1 = *(int32_t *)(arg1 + 0x28);
  iVal4 = (*(int32_t *)(iVal4 + 8) >> 1) + -0xf0 + *(int32_t *)(arg1 + 0x24);
  iVal7 = *(int32_t *)(arg1 + 0x2c);
  uVal2 = MenuWindow_GetType();
  iVal5 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal2 + iVal5 * 0x180])(arg1);
  iVal5 = MenuFrame_DrawRow(arg1,iVal3,iVal4,iVal1,0,1,2,0);
  iVal6 = MenuFrame_DrawRow(arg1,iVal3,iVal4 + iVal7,iVal1,6,5,4,1);
  iVal7 = iVal7 - (iVal6 + iVal5);
  MenuFrame_DrawColumn(arg1,iVal3,iVal4 + iVal5,iVal7,7,0);
  MenuFrame_DrawColumn(arg1,iVal1 + iVal3,iVal4 + iVal5,iVal7,3,1);
  return;
}
