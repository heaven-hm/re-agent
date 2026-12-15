/*
 * Project I.G.I. (2000) - decompiled function 00414A60
 *
 * Name      : Matrix_SetYAxis
 * Module    : core
 * Signature : uint32_t Matrix_SetYAxis(float *arg1, float *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Matrix_SetYAxis(float *arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;

  fVal1 = arg2[2];
  if (arg2[2] < 0.0) {
    fVal1 = -fVal1;
  }
  if (fVal1 <= 0.95) {
    local_2c = arg2[1];
    local_30 = *arg2;
    local_18 = local_2c - 0.0;
    local_28 = arg2[2];
    local_14 = -(local_30 - 0.0);
    if ((local_18 == 0.0) && (local_14 == 0.0)) {
      fVal1 = 0.0;
    }
    else {
      fVal1 = 1.0 / SQRT(local_14 * local_14 + local_18 * local_18 + 0.0);
      local_18 = local_18 * fVal1;
      local_14 = local_14 * fVal1;
      fVal1 = fVal1 * 0.0;
    }
    local_24 = local_28 * local_14 - local_2c * fVal1;
    local_20 = -(local_28 * local_18 - local_30 * fVal1);
    local_1c = local_2c * local_18 - local_30 * local_14;
    if (((local_24 != 0.0) || (local_20 != 0.0)) || (local_1c != 0.0)) {
      fVal2 = 1.0 / SQRT(local_1c * local_1c + local_20 * local_20 + local_24 * local_24);
      local_24 = local_24 * fVal2;
      local_20 = local_20 * fVal2;
      local_1c = local_1c * fVal2;
    }
  }
  else {
    local_30 = *arg2;
    local_2c = arg2[1];
    local_28 = arg2[2];
    local_24 = 0.0;
    local_20 = -(local_28 - 0.0);
    local_1c = local_2c - 0.0;
    if ((local_20 != 0.0) || (local_1c != 0.0)) {
      fVal1 = 1.0 / SQRT(local_1c * local_1c + local_20 * local_20 + 0.0);
      local_24 = fVal1 * 0.0;
      local_20 = local_20 * fVal1;
      local_1c = local_1c * fVal1;
    }
    local_18 = local_2c * local_1c - local_28 * local_20;
    local_14 = -(local_30 * local_1c - local_28 * local_24);
    fVal1 = local_30 * local_20 - local_2c * local_24;
    if (((local_18 != 0.0) || (local_14 != 0.0)) || (fVal1 != 0.0)) {
      fVal2 = 1.0 / SQRT(fVal1 * fVal1 + local_14 * local_14 + local_18 * local_18);
      local_18 = local_18 * fVal2;
      local_14 = local_14 * fVal2;
      fVal1 = fVal2 * fVal1;
    }
  }
  arg1[3] = local_14;
  *arg1 = local_18;
  arg1[1] = local_30;
  arg1[6] = fVal1;
  arg1[4] = local_2c;
  arg1[7] = local_28;
  arg1[2] = local_24;
  arg1[5] = local_20;
  arg1[8] = local_1c;
  return;
}
