/*
 * Project I.G.I. (2000) - decompiled function 004871C0
 *
 * Name      : StatusScreen_DrawActionIcon
 * Module    : menu
 * Signature : uint32_t StatusScreen_DrawActionIcon(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusScreen_DrawActionIcon(int32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;

  iVal2 = Display_GetMode();
  iVal2 = *(int32_t *)(iVal2 + 4);
  iVal3 = Display_GetMode();
  iVal3 = *(int32_t *)(iVal3 + 8);
  if (arg2 != 0) {
    iVal4 = Sprite_Width(arg2);
    iVal5 = Sprite_Height(arg2);
    if (1.0 <= *(float *)(uintptr_t)(int64_t)((arg1 + 0x4e8))) {
      fVal1 = 2.0 - *(float *)(uintptr_t)(int64_t)((arg1 + 0x4e8));
    }
    else {
      fVal1 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x4e8));
    }
    QVertex_DrawFrame(arg2,(float)iVal2 * 0.5 - (float)(iVal4 / 2),
                      (float)iVal3 * 0.875 - (float)(iVal5 / 2),0x43000000,0x43000000,0x43000000,
                      fVal1 * 0.7 + 0.3,0,0,0x80000,0);
  }
  return;
}
