/*
 * Project I.G.I. (2000) - decompiled function 004B33A0
 *
 * Name      : Matrix_RotateEuler
 * Module    : core
 * Signature : uint32_t Matrix_RotateEuler(float *arg1, float *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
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

uint32_t Matrix_RotateEuler(float *arg1, float *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
{
  int32_t iVal1;
  float * fPtr2;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  Matrix_SetEuler(&local_50,arg3,arg4,arg5);
  local_28[0] = local_4c * arg2[3] + local_48 * arg2[6] + local_50 * *arg2;
  local_28[1] = local_4c * arg2[4] + local_48 * arg2[7] + local_50 * arg2[1];
  local_28[2] = local_4c * arg2[5] + local_48 * arg2[8] + local_50 * arg2[2];
  local_28[3] = local_40 * arg2[3] + local_3c * arg2[6] + local_44 * *arg2;
  local_18 = local_40 * arg2[4] + local_3c * arg2[7] + local_44 * arg2[1];
  local_14 = local_40 * arg2[5] + local_3c * arg2[8] + local_44 * arg2[2];
  local_10 = local_34 * arg2[3] + local_30 * arg2[6] + local_38 * *arg2;
  local_c = local_34 * arg2[4] + local_30 * arg2[7] + local_38 * arg2[1];
  local_4 = (int32_t)arg2[9] + 1 + local_2c;
  local_8 = local_34 * arg2[5] + local_30 * arg2[8] + local_38 * arg2[2];
  fPtr2 = local_28;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *fPtr2;
    fPtr2 = fPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
