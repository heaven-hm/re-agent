/*
 * Project I.G.I. (2000) - decompiled function 00463310
 *
 * Name      : Human_SetPlatform
 * Module    : human
 * Signature : uint32_t Human_SetPlatform(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_SetPlatform(int32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  double dVal8;
  double dVal9;
  double dVal10;
  double dVal11;
  int32_t iVal12;
  uint64_t * uPtr13;
  float * fPtr14;
  uint32_t * uPtr15;
  float * fPtr16;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t local_40;
  float local_34;
  float local_30;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  *(int32_t *)(arg1 + 0x76c) = arg2;
  dVal8 = *(double *)(arg1 + 0x20) - *(double *)(arg2 + 0x20);
  dVal10 = *(double *)(arg1 + 0x28) - *(double *)(arg2 + 0x28);
  dVal11 = *(double *)(arg1 + 0x30) - *(double *)(arg2 + 0x30);
  local_50 = (double)*(float *)(arg2 + 0x70) * dVal8 +
             (double)*(float *)(arg2 + 0x88) * dVal11 +
             (double)*(float *)(arg2 + 0x7c) * dVal10;
  dVal9 = (double)*(float *)(arg2 + 0x74) * dVal8 +
          (double)*(float *)(arg2 + 0x8c) * dVal11 + (double)*(float *)(arg2 + 0x80) * dVal10;
  local_48 = dVal9;
  local_40 = (double)*(float *)(arg2 + 0x78) * dVal8 +
             (double)*(float *)(arg2 + 0x90) * dVal11 +
             (double)*(float *)(arg2 + 0x84) * dVal10;
  uPtr13 = &local_50;
  uPtr15 = (uint32_t *)(arg1 + 0x770);
  for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
    *uPtr15 = *(uint32_t *)uPtr13;
    uPtr13 = (uint64_t *)((int32_t)uPtr13 + 4);
    uPtr15 = uPtr15 + 1;
  }
  fVal1 = *(float *)(arg2 + 0x70);
  fVal2 = *(float *)(arg2 + 0x74);
  fVal3 = *(float *)(arg2 + 0x78);
  fVal4 = *(float *)(arg2 + 0x7c);
  local_50 = (double)((uint64_t)(((uint64_t)(fVal4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(local_50), 0)) & 0xFFFFFFFFULL)));
  fVal5 = *(float *)(arg2 + 0x88);
  local_48 = (double)((uint64_t)(((uint64_t)((int32_t)((uint64_t)dVal9 >> 0x20)) << 32) | ((uint64_t)(fVal5) & 0xFFFFFFFFULL)));
  fVal6 = *(float *)(arg2 + 0x80);
  fVal7 = *(float *)(arg2 + 0x8c);
  local_40 = (double)((uint64_t)(((uint64_t)(fVal7) << 32) | ((uint64_t)(fVal6) & 0xFFFFFFFFULL)));
  local_34 = *(float *)(arg2 + 0x84);
  local_28[0] = fVal1 * *(float *)(arg1 + 0x78) +
                fVal3 * *(float *)(arg1 + 0x80) + fVal2 * *(float *)(arg1 + 0x7c);
  local_30 = *(float *)(arg2 + 0x90);
  local_28[1] = fVal4 * *(float *)(arg1 + 0x78) +
                local_34 * *(float *)(arg1 + 0x80) + fVal6 * *(float *)(arg1 + 0x7c);
  local_4 = *(int32_t *)(arg1 + 0x9c) + 1 + *(int32_t *)(arg2 + 0x94);
  local_28[2] = fVal5 * *(float *)(arg1 + 0x78) +
                local_30 * *(float *)(arg1 + 0x80) + fVal7 * *(float *)(arg1 + 0x7c);
  local_28[3] = fVal2 * *(float *)(arg1 + 0x88) +
                fVal1 * *(float *)(arg1 + 0x84) + fVal3 * *(float *)(arg1 + 0x8c);
  local_18 = fVal6 * *(float *)(arg1 + 0x88) +
             fVal4 * *(float *)(arg1 + 0x84) + local_34 * *(float *)(arg1 + 0x8c);
  local_14 = fVal7 * *(float *)(arg1 + 0x88) +
             fVal5 * *(float *)(arg1 + 0x84) + local_30 * *(float *)(arg1 + 0x8c);
  local_10 = fVal1 * *(float *)(arg1 + 0x90) +
             fVal3 * *(float *)(arg1 + 0x98) + fVal2 * *(float *)(arg1 + 0x94);
  local_c = fVal4 * *(float *)(arg1 + 0x90) +
            local_34 * *(float *)(arg1 + 0x98) + fVal6 * *(float *)(arg1 + 0x94);
  local_8 = fVal5 * *(float *)(arg1 + 0x90) +
            local_30 * *(float *)(arg1 + 0x98) + fVal7 * *(float *)(arg1 + 0x94);
  fPtr14 = local_28;
  fPtr16 = (float *)(arg1 + 0x788);
  for (iVal12 = 10; iVal12 != 0; iVal12 = iVal12 + -1) {
    *fPtr16 = *fPtr14;
    fPtr14 = fPtr14 + 1;
    fPtr16 = fPtr16 + 1;
  }
  Human_HideShadow(arg1);
  return;
}
