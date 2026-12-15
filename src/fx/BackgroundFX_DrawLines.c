/*
 * Project I.G.I. (2000) - decompiled function 00419540
 *
 * Name      : BackgroundFX_DrawLines
 * Module    : fx
 * Signature : uint32_t BackgroundFX_DrawLines(int32_t *arg1, float *arg2)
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

uint32_t BackgroundFX_DrawLines(int32_t *arg1, float *arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  float * fPtr3;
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

  uPtr1 = local_2c;
  iVal2 = 2;
  do {
    uPtr1[-1] = 0;
    *uPtr1 = 0x3f800000;
    uPtr1[1] = 0;
    uPtr1[-2] = 0x3d99999a;
    uPtr1[-4] = 0;
    uPtr1[-3] = 0;
    uPtr1[-5] = 0x3f800000;
    uPtr1 = uPtr1 + 9;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  local_4c = &local_48;
  iVal2 = 0;
  local_58 = 0x80000;
  local_5c = 1;
  local_54 = 0;
  local_50 = 2;
  fPtr3 = (float *)(arg1 + 1);
  if (0 < *arg1) {
    do {
      local_48 = *fPtr3 * *arg2 + fPtr3[1] * arg2[2] + arg2[4];
      local_44 = *fPtr3 * arg2[1] + fPtr3[1] * arg2[3] + arg2[5];
      local_24 = fPtr3[2] * *arg2 + fPtr3[3] * arg2[2] + arg2[4];
      local_20 = fPtr3[3] * arg2[3] + fPtr3[2] * arg2[1] + arg2[5];
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_5c);
      iVal2 = iVal2 + 1;
      fPtr3 = fPtr3 + 4;
    } while (iVal2 < *arg1);
  }
  return;
}
