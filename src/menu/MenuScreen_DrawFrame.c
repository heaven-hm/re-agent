/*
 * Project I.G.I. (2000) - decompiled function 00421CD0
 *
 * Name      : MenuScreen_DrawFrame
 * Module    : menu
 * Signature : uint32_t MenuScreen_DrawFrame(int32_t arg1)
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

uint32_t MenuScreen_DrawFrame(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  float * fPtr9;
  float * fPtr10;
  float local_e4;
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
  uint32_t stackU_88;
  uint32_t stackU_84;
  uint32_t stackU_80;
  float stackF_7c;
  uint32_t stackU_78;
  uint32_t stackU_74;
  uint32_t stackU_70;
  float local_6c;
  float local_68;
  uint32_t stackU_64;
  uint32_t stackU_60;
  uint32_t stackU_5c;
  float stackF_58;
  uint32_t stackU_54;
  uint32_t stackU_50;
  uint32_t stackU_4c;
  float local_48;
  float local_44;
  uint32_t stackU_40;
  uint32_t stackU_3c;
  uint32_t stackU_38;
  float stackF_34;
  uint32_t stackU_30;
  uint32_t stackU_2c;
  uint32_t stackU_28;
  float local_24 [9];

  iVal7 = *(int32_t *)(arg1 + 0x9c);
  iVal5 = Display_GetMode();
  fVal1 = (float)((*(int32_t *)(iVal5 + 8) >> 1) + -0xf0) + (float)*(int32_t *)(arg1 + 0xa4) + 1.0;
  iVal5 = *(int32_t *)(arg1 + 0xa0);
  iVal6 = Display_GetMode();
  fVal2 = (float)((*(int32_t *)(iVal6 + 8) >> 1) + -0xf0) + (float)*(int32_t *)(arg1 + 0xa8) + 1.0;
  iVal6 = MenuManager_GetFade(*(uint32_t *)(arg1 + 0x44));
  if (1.0 <= (float)iVal6 * 0.125) {
    local_e4 = 1.0;
  }
  else {
    iVal6 = MenuManager_GetFade(*(uint32_t *)(arg1 + 0x44));
    local_e4 = (float)iVal6 * 0.125;
  }
  iVal6 = Display_GetMode();
  fVal3 = (((float)iVal7 + 1.0) - 320.0) * local_e4 + (float)((*(int32_t *)(iVal6 + 4) >> 1) + -0x140) +
          320.0;
  iVal7 = Display_GetMode();
  uPtr8 = &local_98;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  iVal6 = 4;
  fVal4 = (((float)iVal5 + 1.0) - 320.0) * local_e4 + (float)((*(int32_t *)(iVal7 + 4) >> 1) + -0x140) +
          320.0;
  do {
    uPtr8[-1] = 0;
    *uPtr8 = 0x3f400000;
    uPtr8[1] = 0;
    uPtr8[-2] = local_e4;
    uPtr8[-4] = 0;
    uPtr8[-3] = 0;
    uPtr8[-5] = 0x3f800000;
    uPtr8 = uPtr8 + 9;
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  local_90 = fVal4;
  local_6c = fVal4;
  local_b4[0] = fVal3;
  local_b4[1] = fVal1;
  local_8c = fVal1;
  local_48 = fVal3;
  local_68 = fVal2;
  local_44 = fVal2;
  fPtr9 = local_b4;
  fPtr10 = local_24;
  for (iVal7 = 9; iVal7 != 0; iVal7 = iVal7 + -1) {
    *fPtr10 = *fPtr9;
    fPtr9 = fPtr9 + 1;
    fPtr10 = fPtr10 + 1;
  }
  local_b8 = local_b4;
  local_c4 = 0x80000;
  local_c8 = 1;
  local_c0 = 0;
  local_bc = 5;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_c8);
  local_bc = 2;
  local_b4[0] = fVal3;
  local_b4[1] = fVal1 + 20.0;
  local_90 = fVal4;
  local_8c = fVal1 + 20.0;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_c8);
  local_9c = 0;
  local_98 = 0x3f800000;
  local_94 = 0;
  local_b4[3] = 0.0;
  local_b4[4] = 0.0;
  local_b4[2] = 1.0;
  stackU_78 = 0;
  stackU_74 = 0x3f800000;
  stackU_70 = 0;
  stackU_84 = 0;
  stackU_80 = 0;
  stackU_88 = 0x3f800000;
  stackU_54 = 0;
  stackU_50 = 0;
  stackU_4c = 0;
  stackU_60 = 0;
  stackU_5c = 0;
  stackU_64 = 0x3f800000;
  stackU_30 = 0;
  local_b8 = local_b4;
  stackU_2c = 0;
  stackU_28 = 0;
  stackU_3c = 0;
  stackU_38 = 0;
  stackU_40 = 0x3f800000;
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 4;
  local_b4[0] = fVal3;
  local_b4[1] = fVal1;
  local_b4[5] = local_e4 * 0.2;
  local_90 = fVal4;
  local_8c = fVal1;
  stackF_7c = local_e4 * 0.2;
  local_6c = fVal3;
  local_68 = fVal2;
  stackF_58 = local_e4 * 0.05;
  local_48 = fVal4;
  local_44 = fVal2;
  stackF_34 = local_e4 * 0.05;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_c8);
  if (*(int32_t *)(arg1 + 0x94) == 0) {
    Draw_RectAZ(fVal3,fVal1,fVal4 - fVal3,fVal2 - fVal1,0,0,0,local_e4 * 0.66,0x3f800000,0x80000,0);
  }
  return;
}
