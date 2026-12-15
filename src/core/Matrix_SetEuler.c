/*
 * Project I.G.I. (2000) - decompiled function 004B38E0
 *
 * Name      : Matrix_SetEuler
 * Module    : core
 * Signature : uint32_t Matrix_SetEuler(float *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t Matrix_SetEuler(float *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  int32_t iVal1;
  float * fPtr2;
  float * fPtr3;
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

  Matrix_SetRotZ(arg1,arg4);
  Matrix_SetRotY(&local_50,arg3);
  local_28[0] = local_44 * arg1[1] + local_38 * arg1[2] + local_50 * *arg1;
  local_28[1] = local_40 * arg1[1] + local_34 * arg1[2] + local_4c * *arg1;
  local_28[2] = local_3c * arg1[1] + local_30 * arg1[2] + local_48 * *arg1;
  local_28[3] = local_44 * arg1[4] + local_38 * arg1[5] + local_50 * arg1[3];
  local_18 = local_40 * arg1[4] + local_34 * arg1[5] + local_4c * arg1[3];
  local_14 = local_3c * arg1[4] + local_30 * arg1[5] + local_48 * arg1[3];
  local_10 = local_44 * arg1[7] + local_38 * arg1[8] + local_50 * arg1[6];
  local_4 = local_2c + 1 + (int32_t)arg1[9];
  local_c = local_40 * arg1[7] + local_34 * arg1[8] + local_4c * arg1[6];
  local_8 = local_3c * arg1[7] + local_30 * arg1[8] + local_48 * arg1[6];
  fPtr2 = local_28;
  fPtr3 = arg1;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtr3 = *fPtr2;
    fPtr2 = fPtr2 + 1;
    fPtr3 = fPtr3 + 1;
  }
  Matrix_SetRotX(&local_50,arg2);
  local_28[0] = local_44 * arg1[1] + local_38 * arg1[2] + local_50 * *arg1;
  local_28[1] = local_40 * arg1[1] + local_34 * arg1[2] + local_4c * *arg1;
  local_28[2] = local_3c * arg1[1] + local_30 * arg1[2] + local_48 * *arg1;
  local_28[3] = local_44 * arg1[4] + local_38 * arg1[5] + local_50 * arg1[3];
  local_4 = local_2c + 1 + (int32_t)arg1[9];
  local_18 = local_40 * arg1[4] + local_34 * arg1[5] + local_4c * arg1[3];
  local_14 = local_3c * arg1[4] + local_30 * arg1[5] + local_48 * arg1[3];
  local_10 = local_44 * arg1[7] + local_38 * arg1[8] + local_50 * arg1[6];
  local_c = local_40 * arg1[7] + local_34 * arg1[8] + local_4c * arg1[6];
  local_8 = local_3c * arg1[7] + local_30 * arg1[8] + local_48 * arg1[6];
  fPtr2 = local_28;
  fPtr3 = arg1;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtr3 = *fPtr2;
    fPtr2 = fPtr2 + 1;
    fPtr3 = fPtr3 + 1;
  }
  arg1[9] = 0.0;
  return;
}
