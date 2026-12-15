/*
 * Project I.G.I. (2000) - decompiled function 00472050
 *
 * Name      : BinocularOverlay_DrawCompass
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_DrawCompass(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_DrawCompass(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  float * fPtr7;
  float * fPtr8;
  float local_c0;
  float local_b0;
  int32_t local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  uint32_t local_78;
  float * local_74;
  uint8_t local_70 [4];
  float local_6c [18];
  float local_24 [9];

  iVal4 = Display_GetMode();
  iVal4 = *(int32_t *)(iVal4 + 4);
  iVal5 = Display_GetMode();
  iVal5 = *(int32_t *)(iVal5 + 8);
  Vec3_ToAngles(arg1 + 0x7c,local_70,&local_b0);
  local_a4 = (float)iVal4 * 0.625;
  local_a0 = (float)iVal5 * 0.7916667;
  local_9c = (float)iVal4 * 0.28125;
  iVal4 = Text_GetHeight(*(uint32_t *)(arg1 + 0x24));
  local_98 = (float)iVal4 + (float)iVal4 + 26.0;
  local_94 = local_9c * 0.5;
  local_90 = local_98 * 0.5;
  local_a8 = local_9c * 0.015625;
  if (local_b0 < 0.0) {
    local_b0 = local_b0 + 6.2831855;
  }
  uVal6 = 0;
  local_c0 = local_9c * local_b0 * 0.15915494;
  local_88 = local_90 + local_a0;
  do {
    iVal4 = 0;
    if ((uVal6 & 0xf) == 0) {
      fVal1 = 12.0;
      iVal4 = *(int32_t *)(arg1 + 0x24 + ((int32_t)uVal6 >> 4) * 4);
    }
    else if ((uVal6 & 7) == 0) {
      fVal1 = 8.0;
    }
    else {
      fVal1 = 4.0;
    }
    fVal2 = fVal1 * 0.5 + local_90 + local_a0;
    local_8c = local_c0 + local_a4;
    fVal1 = local_88 - fVal1 * 0.5;
    QVertex_DrawLine(local_8c,fVal1,0x3f800000,local_8c,fVal2,0x3f800000,0,0x42800000,0,0,0x42800000
                     ,0,0x3f800000,0,0);
    if (iVal4 != 0) {
      local_ac = Text_GetWidth(iVal4);
      fVal3 = (float)local_ac;
      local_ac = Text_GetHeight(iVal4);
      fVal3 = local_8c - fVal3 * 0.5;
      *(float *)(iVal4 + 4) = fVal3;
      *(float *)(iVal4 + 8) = (fVal1 - (float)local_ac) - 2.0;
      Text_DrawAlt(iVal4);
      *(float *)(iVal4 + 4) = fVal3;
      *(float *)(iVal4 + 8) = fVal2 + 2.0;
      Text_DrawAlt(iVal4);
    }
    local_c0 = local_c0 + local_a8;
    if (local_9c <= local_c0) {
      local_c0 = local_c0 - local_9c;
    }
    uVal6 = uVal6 + 1;
  } while ((int32_t)uVal6 < 0x40);
  fVal1 = local_94 + local_a4;
  local_74 = local_6c;
  local_6c[5] = 1.0;
  local_6c[1] = local_a0 + 4.0;
  local_6c[6] = 0.0;
  local_6c[7] = 64.0;
  local_6c[8] = 0.0;
  local_6c[3] = 0.0;
  local_6c[4] = 0.0;
  local_6c[2] = 1.0;
  fPtr7 = local_6c;
  fPtr8 = local_6c + 9;
  for (iVal4 = 9; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr8 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr8 = fPtr8 + 1;
  }
  fPtr7 = local_6c;
  fPtr8 = local_24;
  for (iVal4 = 9; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr8 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr8 = fPtr8 + 1;
  }
  local_a8 = fVal1 - 4.0;
  local_6c[10] = local_a0;
  local_80 = 0x800000;
  local_84 = 0;
  local_7c = 0;
  local_78 = 3;
  globalData_00a84a50 = 0;
  local_24[1] = local_a0;
  local_6c[0] = fVal1;
  local_6c[9] = local_a8;
  local_24[0] = fVal1 + 4.0;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_84);
  local_6c[10] = local_98 + local_a0;
  local_6c[1] = local_6c[10] - 4.0;
  local_6c[9] = local_a8;
  local_6c[0] = fVal1;
  local_24[0] = fVal1 + 4.0;
  local_24[1] = local_6c[10];
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_84);
  return;
}
