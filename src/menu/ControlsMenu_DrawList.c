/*
 * Project I.G.I. (2000) - decompiled function 00423AC0
 *
 * Name      : ControlsMenu_DrawList
 * Module    : menu
 * Signature : uint32_t ControlsMenu_DrawList(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_DrawList(int32_t arg1, double arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t local_1c;
  int32_t * local_18;
  uint32_t local_14;
  uint32_t local_10;

  iVal4 = Display_GetMode();
  iVal1 = *(int32_t *)(iVal4 + 4);
  iVal2 = *(int32_t *)(arg1 + 0x20);
  iVal4 = Display_GetMode();
  uVal5 = *(uint32_t *)(arg1 + 0x354);
  local_1c = (*(int32_t *)(iVal4 + 8) >> 1) + -0xf0 + *(int32_t *)(arg1 + 0x24);
  iVal4 = uVal5 + 10;
  if ((int32_t)uVal5 < iVal4) {
    local_18 = (int32_t *)(arg1 + 0x154 + uVal5 * 4);
    fVal3 = (float)((iVal1 >> 1) + -0x140 + iVal2);
    do {
      iVal1 = local_18[-0x40];
      iVal2 = *local_18;
      if ((iVal1 != 0) && (iVal2 != 0)) {
        *(uint32_t *)(iVal1 + 0x14) = 0;
        *(uint32_t *)(iVal1 + 0x1c) = 0;
        *(float *)(iVal1 + 4) = fVal3 + 4.0;
        *(uint32_t *)(iVal1 + 0x18) = 0x43000000;
        *(uint32_t *)(iVal1 + 0x24) = *(uint32_t *)(iVal1 + 0x24) | 0x80000;
        *(float *)(iVal1 + 0x10) = arg2;
        *(float *)(iVal1 + 8) = (float)local_1c + 5.0;
        Text_DrawAlt(iVal1);
        *(uint32_t *)(iVal2 + 0x24) = *(uint32_t *)(iVal2 + 0x24) | 0x80000;
        *(uint32_t *)(iVal2 + 0x14) = 0x43000000;
        *(uint32_t *)(iVal2 + 0x18) = 0x42aa0000;
        *(float *)(iVal2 + 4) = fVal3 + 214.0;
        *(uint32_t *)(iVal2 + 0x1c) = 0;
        *(float *)(iVal2 + 0x10) = arg2;
        *(float *)(iVal2 + 8) = (float)local_1c + 5.0;
        Text_DrawAlt(iVal2);
      }
      local_14 = 0x41800000;
      if ((uVal5 & 1) == 0) {
        local_14 = 0x42000000;
      }
      Draw_RectA(fVal3,(float)local_1c,0x43520000,0x41a00000,0,local_14,0,arg2 * 0.5,0x80000,0);
      local_10 = 0x42000000;
      if ((uVal5 & 1) == 0) {
        local_10 = 0x42400000;
      }
      Draw_RectA(fVal3 + 210.0,(float)local_1c,0x43160000,0x41a00000,0,local_10,0,arg2 * 0.5,
                 0x80000,0);
      local_1c = local_1c + 0x14;
      uVal5 = uVal5 + 1;
      local_18 = local_18 + 1;
    } while ((int32_t)uVal5 < iVal4);
  }
  return;
}
