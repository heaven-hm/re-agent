/*
 * Project I.G.I. (2000) - decompiled function 00419330
 *
 * Name      : BackgroundFX_DrawGrid
 * Module    : fx
 * Signature : uint32_t BackgroundFX_DrawGrid(int32_t *arg1, float *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t BackgroundFX_DrawGrid(int32_t *arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  uint32_t * uPtr7;
  int32_t iVal8;
  int32_t iVal9;
  float local_84;
  float local_80;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint32_t local_50;
  float * local_4c;
  float local_48;
  float local_44;
  uint32_t local_2c [2];
  float local_24;
  float local_20;

  uPtr7 = local_2c;
  iVal8 = 2;
  iVal9 = 0;
  do {
    uPtr7[-1] = 0;
    *uPtr7 = 0x3f800000;
    uPtr7[1] = 0;
    uPtr7[-2] = 0x3d99999a;
    uPtr7[-4] = 0;
    uPtr7[-3] = 0;
    uPtr7[-5] = 0x3f800000;
    uPtr7 = uPtr7 + 9;
    iVal8 = iVal8 + -1;
  } while (iVal8 != 0);
  local_4c = &local_48;
  iVal8 = 0;
  local_58 = 0x80000;
  local_5c = 1;
  local_54 = 0;
  local_50 = 2;
  fVal2 = (float)arg1[4] * *arg2;
  fVal3 = (float)arg1[4] * arg2[1];
  fVal4 = (float)arg1[5] * arg2[2];
  fVal5 = (float)arg1[5] * arg2[3];
  fVal1 = ((float)arg1[3] * arg2[2] + (float)arg1[2] * *arg2 + arg2[4]) -
          (fVal4 + fVal2) * 0.5;
  fVal6 = ((float)arg1[2] * arg2[1] + (float)arg1[3] * arg2[3] + arg2[5]) -
          (fVal5 + fVal3) * 0.5;
  local_84 = fVal6;
  local_80 = fVal1;
  if (-1 < *arg1) {
    do {
      local_24 = local_80 + fVal2;
      local_48 = local_80;
      local_44 = local_84;
      local_20 = local_84 + fVal3;
      local_80 = fVal4 * 0.05 + local_80;
      local_84 = fVal5 * 0.05 + local_84;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_5c);
      iVal8 = iVal8 + 1;
    } while (iVal8 <= *arg1);
  }
  local_84 = fVal6;
  local_80 = fVal1;
  if (-1 < arg1[1]) {
    do {
      local_24 = local_80 + fVal4;
      local_48 = local_80;
      local_44 = local_84;
      local_20 = local_84 + fVal5;
      local_80 = fVal2 * 0.05 + local_80;
      local_84 = fVal3 * 0.05 + local_84;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_5c);
      iVal9 = iVal9 + 1;
    } while (iVal9 <= arg1[1]);
  }
  return;
}
