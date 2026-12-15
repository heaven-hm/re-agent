/*
 * Project I.G.I. (2000) - decompiled function 00445DE0
 *
 * Name      : Door_MoveHandler
 * Module    : world
 * Signature : uint32_t Door_MoveHandler(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_MoveHandler(int32_t arg1, int32_t *arg2)
{
  double * dPtr1;
  float fVal2;
  int32_t iVal3;
  uint64_t * uPtr4;
  float * fPtr5;
  float * fPtr6;
  double * dPtr7;
  float * fPtr8;
  uint64_t local_48;
  double local_40;
  double local_38;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int32_t local_c;

  fPtr6 = (float *)arg2[1];
  local_48 = (double)(*fPtr6 * (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) +
                     fPtr6[1] * (float)*(double *)(arg1 + 0x2f0) +
                     fPtr6[2] * (float)*(double *)(arg1 + 0x2f8));
  local_40 = (double)(fPtr6[3] * (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) +
                     fPtr6[4] * (float)*(double *)(arg1 + 0x2f0) +
                     fPtr6[5] * (float)*(double *)(arg1 + 0x2f8));
  dPtr1 = (double *)(arg1 + 0xf0);
  local_38 = (double)(fPtr6[6] * (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) +
                     fPtr6[7] * (float)*(double *)(arg1 + 0x2f0) +
                     fPtr6[8] * (float)*(double *)(arg1 + 0x2f8));
  uPtr4 = &local_48;
  dPtr7 = dPtr1;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)dPtr7 = *(uint32_t *)uPtr4;
    uPtr4 = (uint64_t *)((int32_t)uPtr4 + 4);
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  *dPtr1 = *(double *)*arg2 + *dPtr1;
  *(double *)(arg1 + 0xf8) = *(double *)(*arg2 + 8) + *(double *)(arg1 + 0xf8);
  *(double *)(arg1 + 0x100) = *(double *)(*arg2 + 0x10) + *(double *)(arg1 + 0x100);
  fPtr6 = (float *)arg2[1];
  local_30[0] = *(float *)(arg1 + 0x300) * *fPtr6 +
                fPtr6[1] * *(float *)(arg1 + 0x30c) + fPtr6[2] * *(float *)(arg1 + 0x318);
  local_30[1] = *(float *)(arg1 + 0x304) * *fPtr6 +
                fPtr6[1] * *(float *)(arg1 + 0x310) + fPtr6[2] * *(float *)(arg1 + 0x31c);
  local_30[2] = *(float *)(arg1 + 0x308) * *fPtr6 +
                fPtr6[1] * *(float *)(arg1 + 0x314) + fPtr6[2] * *(float *)(arg1 + 800);
  local_30[3] = *(float *)(arg1 + 0x300) * fPtr6[3] +
                *(float *)(arg1 + 0x318) * fPtr6[5] + fPtr6[4] * *(float *)(arg1 + 0x30c);
  local_20 = *(float *)(arg1 + 0x304) * fPtr6[3] +
             *(float *)(arg1 + 0x31c) * fPtr6[5] + fPtr6[4] * *(float *)(arg1 + 0x310);
  local_1c = *(float *)(arg1 + 0x308) * fPtr6[3] +
             *(float *)(arg1 + 800) * fPtr6[5] + fPtr6[4] * *(float *)(arg1 + 0x314);
  local_18 = *(float *)(arg1 + 0x300) * fPtr6[6] +
             *(float *)(arg1 + 0x318) * fPtr6[8] + fPtr6[7] * *(float *)(arg1 + 0x30c);
  local_14 = *(float *)(arg1 + 0x304) * fPtr6[6] +
             *(float *)(arg1 + 0x31c) * fPtr6[8] + fPtr6[7] * *(float *)(arg1 + 0x310);
  local_c = (int32_t)fPtr6[9] + 1 + *(int32_t *)(arg1 + 0x324);
  local_10 = *(float *)(arg1 + 0x308) * fPtr6[6] +
             *(float *)(arg1 + 800) * fPtr6[8] + fPtr6[7] * *(float *)(arg1 + 0x314);
  fPtr6 = local_30;
  fPtr5 = (float *)(arg1 + 0x110);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr5 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr5 = fPtr5 + 1;
  }
  Door_Place(arg1);
  fPtr6 = (float *)(arg1 + 0x110);
  local_30[0] = *fPtr6;
  local_30[1] = *(float *)(arg1 + 0x114);
  local_30[2] = *(float *)(arg1 + 0x118);
  if (((local_30[0] != 0.0) || (local_30[1] != 0.0)) || (local_30[2] != 0.0)) {
    fVal2 = 1.0 / SQRT(local_30[2] * local_30[2] +
                       local_30[1] * local_30[1] + local_30[0] * local_30[0]);
    local_30[0] = local_30[0] * fVal2;
    local_30[1] = local_30[1] * fVal2;
    local_30[2] = local_30[2] * fVal2;
  }
  local_30[3] = *(float *)(arg1 + 0x118) * *(float *)(arg1 + 300) -
                *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x130);
  local_20 = -(*(float *)(arg1 + 0x118) * *(float *)(arg1 + 0x128) -
              *fPtr6 * *(float *)(arg1 + 0x130));
  local_1c = *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x128) -
             *fPtr6 * *(float *)(arg1 + 300);
  local_18 = local_1c * local_30[1] - local_20 * local_30[2];
  local_14 = -(local_1c * local_30[0] - local_30[3] * local_30[2]);
  local_48 = (double)((uint64_t)(((uint64_t)(local_14) << 32) | ((uint64_t)(local_18) & 0xFFFFFFFFULL)));
  local_10 = local_20 * local_30[0] - local_30[3] * local_30[1];
  local_40 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_40), 4)) << 32) | ((uint64_t)(local_10) & 0xFFFFFFFFULL)));
  if (((local_30[3] != 0.0) || (local_20 != 0.0)) || (local_1c != 0.0)) {
    fVal2 = 1.0 / SQRT(local_20 * local_20 + local_1c * local_1c + local_30[3] * local_30[3]);
    local_30[3] = local_30[3] * fVal2;
    local_20 = local_20 * fVal2;
    local_1c = local_1c * fVal2;
  }
  if (((local_18 != 0.0) || (local_14 != 0.0)) || (local_10 != 0.0)) {
    fVal2 = 1.0 / SQRT(local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
    local_18 = local_18 * fVal2;
    local_14 = local_14 * fVal2;
    local_10 = local_10 * fVal2;
  }
  fPtr5 = local_30;
  fPtr8 = fPtr6;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr8 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr8 = fPtr8 + 1;
  }
  *(uint32_t *)(arg1 + 0x134) = 0;
  fPtr5 = (float *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr5 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr5 = fPtr5 + 1;
  }
  Door_MoveChildren(arg1);
  return;
}
