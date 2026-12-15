/*
 * Project I.G.I. (2000) - decompiled function 004B4010
 *
 * Name      : Matrix_SetDirection
 * Module    : core
 * Signature : uint32_t Matrix_SetDirection(float *arg1, float *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Matrix_SetDirection(float *arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  float * fPtr6;
  float * fPtr7;
  float local_50 [7];
  float local_34;
  float local_30;
  uint32_t local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  local_50[6] = *arg2;
  local_34 = arg2[1];
  local_30 = arg2[2];
  if ((local_50[6] == 0.0) && (local_34 == 0.0)) {
    local_50[3] = 0.0;
    local_50[4] = 1.0;
  }
  else {
    local_50[4] = -local_50[6];
    local_50[5] = 0.0;
    local_50[3] = local_34;
    if ((local_34 == 0.0) && (local_50[4] == 0.0)) goto label_004b40d7;
    fVal1 = 1.0 / SQRT(local_50[4] * local_50[4] + local_34 * local_34);
    local_50[3] = local_34 * fVal1;
    local_50[4] = local_50[4] * fVal1;
  }
  local_50[5] = 0.0;
label_004b40d7:
  fVal1 = local_30 * local_50[4] - local_34 * 0.0;
  local_28[0] = fVal1;
  fVal2 = -(local_30 * local_50[3] - local_50[6] * 0.0);
  local_28[1] = fVal2;
  fVal3 = local_50[3] * local_34 - local_50[4] * local_50[6];
  local_28[2] = fVal3;
  if (((fVal1 != 0.0) || (fVal2 != 0.0)) || (fVal3 != 0.0)) {
    fVal4 = 1.0 / SQRT(fVal3 * fVal3 + fVal2 * fVal2 + fVal1 * fVal1);
    local_28[0] = fVal1 * fVal4;
    local_28[1] = fVal2 * fVal4;
    local_28[2] = fVal3 * fVal4;
  }
  local_28[3] = fVal3 * local_34 - fVal2 * local_30;
  local_18 = -(fVal3 * local_50[6] - fVal1 * local_30);
  local_14 = fVal2 * local_50[6] - fVal1 * local_34;
  local_10 = local_14 * local_28[1] - local_18 * local_28[2];
  local_c = -(local_14 * local_28[0] - local_28[3] * local_28[2]);
  local_8 = local_18 * local_28[0] - local_28[3] * local_28[1];
  if (((local_28[3] != 0.0) || (local_18 != 0.0)) || (local_14 != 0.0)) {
    fVal1 = 1.0 / SQRT(local_28[3] * local_28[3] + local_18 * local_18 + local_14 * local_14);
    local_28[3] = local_28[3] * fVal1;
    local_18 = local_18 * fVal1;
    local_14 = local_14 * fVal1;
  }
  if (((local_10 != 0.0) || (local_c != 0.0)) || (local_8 != 0.0)) {
    fVal1 = 1.0 / SQRT(local_8 * local_8 + local_c * local_c + local_10 * local_10);
    local_10 = local_10 * fVal1;
    local_c = local_c * fVal1;
    local_8 = local_8 * fVal1;
  }
  fPtr6 = local_28;
  fPtr7 = local_50;
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *fPtr7 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr7 = fPtr7 + 1;
  }
  local_2c = 0;
  fPtr6 = local_50;
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *arg1 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
