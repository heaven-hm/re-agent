/*
 * Project I.G.I. (2000) - decompiled function 004FCCA0
 *
 * Name      : Body_ApplyFriction
 * Module    : human
 * Signature : uint32_t Body_ApplyFriction(int32_t arg1, float *arg2, double arg3, double arg4, double arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_ApplyFriction(int32_t arg1, float *arg2, double arg3, double arg4, double arg5)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float local_18;
  float local_14;
  float local_10;

  arg3 = arg3 * arg2[2];
  if (arg3 < 0.0) {
    arg3 = -arg3;
  }
  if (arg3 == 0.0) {
    return;
  }
  local_18 = *(float *)(arg1 + 0x28) * arg2[2] - *(float *)(arg1 + 0x2c) * arg2[1];
  local_14 = -(*(float *)(arg1 + 0x24) * arg2[2] - *(float *)(arg1 + 0x2c) * *arg2);
  fVal2 = *(float *)(arg1 + 0x24) * arg2[1] - *(float *)(arg1 + 0x28) * *arg2;
  fVal3 = SQRT(local_18 * local_18 + fVal2 * fVal2 + local_14 * local_14);
  if (1e-05 <= fVal3) {
    if (((local_18 != 0.0) || (local_14 != 0.0)) || (fVal2 != 0.0)) {
      fVal3 = 1.0 / fVal3;
      local_18 = local_18 * fVal3;
      local_14 = local_14 * fVal3;
      fVal2 = fVal3 * fVal2;
    }
    fVal3 = local_18 * arg2[2];
    local_10 = local_18 * arg2[1] - local_14 * *arg2;
    local_18 = local_14 * arg2[2] - fVal2 * arg2[1];
    local_14 = -(fVal3 - fVal2 * *arg2);
  }
  else {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
  }
  fVal3 = local_14 * *(float *)(arg1 + 0x1c) +
          local_10 * *(float *)(arg1 + 0x20) + local_18 * *(float *)(arg1 + 0x18);
  fVal2 = fVal3;
  if (fVal3 < 0.0) {
    fVal2 = -fVal3;
  }
  fVal1 = arg3 * arg4;
  if ((fVal2 < arg3 * arg4) && (fVal1 = fVal3, fVal3 < 0.0)) {
    fVal1 = -fVal3;
  }
  *(float *)(arg1 + 0x18) = local_18 * fVal1 + *(float *)(arg1 + 0x18);
  *(float *)(arg1 + 0x1c) = local_14 * fVal1 + *(float *)(arg1 + 0x1c);
  *(float *)(arg1 + 0x20) = fVal1 * local_10 + *(float *)(arg1 + 0x20);
  Body_Update(arg1);
  *(float *)(arg1 + 0x30) = *(float *)(arg1 + 0x30) * arg5;
  *(float *)(arg1 + 0x34) = *(float *)(arg1 + 0x34) * arg5;
  *(float *)(arg1 + 0x38) = *(float *)(arg1 + 0x38) * arg5;
  return;
}
