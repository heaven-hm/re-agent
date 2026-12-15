/*
 * Project I.G.I. (2000) - decompiled function 00424980
 *
 * Name      : MenuWindow_DrawEnd
 * Module    : menu
 * Signature : uint32_t MenuWindow_DrawEnd(int32_t arg1, double arg2, double arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuWindow_DrawEnd(int32_t arg1, double arg2, double arg3, int32_t arg4)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  float * fPtr8;
  float * fPtr9;
  uint32_t local_c8;
  uint32_t local_c4;
  uint32_t local_c0;
  uint32_t local_bc;
  float * local_b8;
  float local_b4 [7];
  uint32_t local_98 [2];
  float local_90;
  float local_8c;
  float local_6c;
  float local_68;
  float local_48;
  float local_44;
  float local_24 [9];

  iVal4 = Display_GetMode();
  iVal4 = (*(int32_t *)(iVal4 + 4) >> 1) + -0x140 + *(int32_t *)(arg1 + 0x20);
  iVal5 = Display_GetMode();
  iVal1 = *(int32_t *)(arg1 + 0x28);
  iVal7 = 4;
  iVal5 = (*(int32_t *)(iVal5 + 8) >> 1) + -0xf0 + *(int32_t *)(arg1 + 0x24);
  iVal2 = *(int32_t *)(arg1 + 0x2c);
  uPtr6 = local_98;
  do {
    if (arg4 == 0) {
      uVal3 = 0;
    }
    else {
      uVal3 = 0x3f000000;
    }
    uPtr6[-1] = uVal3;
    *uPtr6 = 0x3f800000;
    if (arg4 == 0) {
      uVal3 = 0;
    }
    else {
      uVal3 = 0x3f000000;
    }
    uPtr6[1] = uVal3;
    uPtr6[-2] = arg3;
    uPtr6[-4] = 0;
    uPtr6[-3] = 0;
    uPtr6[-5] = 0x3f800000;
    uPtr6 = uPtr6 + 9;
    iVal7 = iVal7 + -1;
  } while (iVal7 != 0);
  local_b4[0] = (float)(iVal4 + 1);
  local_c4 = 0;
  local_b4[1] = (float)(iVal5 + 1);
  local_90 = (float)(iVal1 + iVal4);
  local_8c = (float)(iVal5 + 1);
  local_68 = (float)(iVal2 + iVal5);
  local_6c = local_90;
  local_48 = (float)(iVal4 + 1);
  local_44 = local_68;
  fPtr8 = local_b4;
  fPtr9 = local_24;
  for (iVal7 = 9; iVal7 != 0; iVal7 = iVal7 + -1) {
    *fPtr9 = *fPtr8;
    fPtr8 = fPtr8 + 1;
    fPtr9 = fPtr9 + 1;
  }
  if (arg3 <= 0.99) {
    local_c4 = 0x80000;
  }
  local_b8 = local_b4;
  local_c8 = 1;
  local_c0 = 0;
  local_bc = 5;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_c8);
  Draw_RectA((float)iVal4,(float)iVal5,(float)iVal1,(float)iVal2,0,0,0,arg2 * arg3,0x80000,0);
  return;
}
