/*
 * Project I.G.I. (2000) - decompiled function 00486210
 *
 * Name      : StatusMessageScreen_DrawBox
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_DrawBox(int32_t arg1, int32_t arg2, double arg3, double arg4, uint32_t arg5)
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

uint32_t StatusMessageScreen_DrawBox(int32_t arg1, int32_t arg2, double arg3, double arg4, uint32_t arg5)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  float * fPtr8;
  float * fPtr9;
  uint32_t local_c8;
  uint32_t local_c4;
  uint32_t local_c0;
  uint32_t local_bc;
  float * local_b8;
  float local_b4 [6];
  uint32_t local_9c;
  uint32_t local_98;
  uint32_t local_94;
  float local_90;
  float local_8c;
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  float local_7c;
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  float local_6c;
  float local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  float local_58;
  uint32_t local_54;
  uint32_t local_50;
  uint32_t local_4c;
  float local_48;
  float local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  float local_34;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  float afStack_24 [9];

  Display_GetMode();
  Display_GetMode();
  fVal1 = *(float *)(arg1 + 0x44 + arg2 * 0x102c);
  arg1 = arg1 + arg2 * 0x102c;
  fVal2 = *(float *)(arg1 + 0x48);
  fVal3 = (float)((9 - *(int32_t *)(arg1 + 0x24)) / 9);
  if (fVal3 <= 0.0) {
    fVal3 = 0.0;
  }
  fVal3 = fVal3 * 0.6 + 0.15;
  if (*(int32_t *)(arg1 + 0x3c) == 0) {
    fVal4 = 37.0;
  }
  else {
    iVal6 = Sprite_Height(*(int32_t *)(arg1 + 0x3c));
    fVal4 = (float)iVal6;
  }
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  arg4 = fVal4 * 0.5 + arg4;
  fVal1 = fVal1 * 117.5;
  fVal5 = (arg3 + 117.5) - fVal1;
  fVal2 = fVal4 * 0.5 * fVal2;
  fVal4 = arg4 - fVal2;
  fVal1 = fVal1 + arg3 + 117.5;
  fVal2 = fVal2 + arg4;
  Draw_RectAZ(fVal5,fVal4,fVal1 - fVal5,fVal2 - fVal4,0,0,0,0x3ea8f5c3,0x3f800000,0x80000,arg5);
  local_9c = 0;
  local_98 = 0x3f000000;
  local_94 = 0;
  local_b4[3] = 0.0;
  local_b4[4] = 0.0;
  local_b4[2] = 1.0;
  local_78 = 0;
  local_74 = 0x3f000000;
  local_70 = 0;
  local_84 = 0;
  local_80 = 0;
  local_88 = 0x3f800000;
  local_54 = 0;
  local_50 = 0x3f000000;
  local_4c = 0;
  local_60 = 0;
  local_5c = 0;
  local_64 = 0x3f800000;
  local_b8 = local_b4;
  local_30 = 0;
  local_2c = 0x3f800000;
  local_28 = 0;
  local_3c = 0;
  local_38 = 0;
  local_40 = 0x3f800000;
  local_c4 = 0x80000;
  local_c8 = 0;
  local_c0 = arg5;
  local_bc = 4;
  local_b4[0] = fVal5;
  local_b4[1] = fVal4;
  local_b4[5] = fVal3;
  local_90 = fVal1;
  local_8c = fVal4;
  local_7c = fVal3;
  local_6c = fVal5;
  local_68 = fVal2;
  local_58 = fVal3;
  local_48 = fVal1;
  local_44 = fVal2;
  local_34 = fVal3;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_c8);
  uPtr7 = &local_98;
  iVal6 = 4;
  do {
    uPtr7[-1] = 0;
    *uPtr7 = 0x3f666666;
    uPtr7[1] = 0;
    uPtr7[-2] = 0x3f000000;
    uPtr7[-4] = 0;
    uPtr7[-3] = 0;
    uPtr7[-5] = 0x3f800000;
    uPtr7 = uPtr7 + 9;
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  local_b4[0] = fVal5;
  local_b4[1] = fVal4;
  local_90 = fVal1;
  local_6c = fVal1;
  local_8c = fVal4;
  local_44 = fVal2;
  local_68 = fVal2;
  local_48 = fVal5;
  fPtr8 = local_b4;
  fPtr9 = afStack_24;
  for (iVal6 = 9; iVal6 != 0; iVal6 = iVal6 + -1) {
    *fPtr9 = *fPtr8;
    fPtr8 = fPtr8 + 1;
    fPtr9 = fPtr9 + 1;
  }
  local_b8 = local_b4;
  local_c8 = 1;
  local_c0 = arg5;
  local_bc = 5;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_c8);
  return;
}
