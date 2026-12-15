/*
 * Project I.G.I. (2000) - decompiled function 004B4390
 *
 * Name      : Matrix_Invert
 * Module    : core
 * Signature : uint32_t Matrix_Invert(float *arg1, float *arg2)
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

uint32_t Matrix_Invert(float *arg1, float *arg2)
{
  float fVal1;
  int32_t iVal2;
  float * fPtr3;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  fVal1 = 1.0 / ((((arg2[6] * arg2[5] * arg2[1] +
                   arg2[3] * arg2[7] * arg2[2] + arg2[8] * arg2[4] * *arg2) -
                  arg2[5] * arg2[7] * *arg2) - arg2[8] * arg2[3] * arg2[1]) -
                arg2[6] * arg2[4] * arg2[2]);
  local_28[0] = (arg2[8] * arg2[4] - arg2[5] * arg2[7]) * fVal1;
  local_28[1] = -((arg2[8] * arg2[3] - arg2[6] * arg2[5]) * fVal1);
  local_28[2] = (arg2[3] * arg2[7] - arg2[6] * arg2[4]) * fVal1;
  local_28[3] = -((arg2[8] * arg2[1] - arg2[2] * arg2[7]) * fVal1);
  local_18 = (arg2[8] * *arg2 - arg2[6] * arg2[2]) * fVal1;
  local_14 = -((*arg2 * arg2[7] - arg2[6] * arg2[1]) * fVal1);
  local_10 = (arg2[5] * arg2[1] - arg2[2] * arg2[4]) * fVal1;
  local_c = -((arg2[5] * *arg2 - arg2[3] * arg2[2]) * fVal1);
  local_4 = (int32_t)arg2[9] + 1;
  local_8 = (arg2[4] * *arg2 - arg2[3] * arg2[1]) * fVal1;
  fPtr3 = local_28;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *fPtr3;
    fPtr3 = fPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
