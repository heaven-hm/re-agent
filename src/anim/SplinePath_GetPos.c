/*
 * Project I.G.I. (2000) - decompiled function 0051A280
 *
 * Name      : SplinePath_GetPos
 * Module    : anim
 * Signature : uint32_t SplinePath_GetPos(uint32_t *arg1, int32_t arg2, int32_t arg3, double arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplinePath_GetPos(uint32_t *arg1, int32_t arg2, int32_t arg3, double arg4)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  int32_t iVal6;
  double * dPtr7;
  double local_18;
  double local_10;
  double local_8;

  fVal2 = arg4 * arg4;
  fVal4 = fVal2 * arg4;
  iVal6 = *(int32_t *)(arg2 + 0x68 + arg3 * 4);
  iVal1 = *(int32_t *)(arg2 + 0x6c + arg3 * 4);
  arg4 = (fVal4 - (fVal2 + fVal2)) + arg4;
  fVal5 = ((fVal4 + fVal4) - fVal2 * 3.0) + 1.0;
  fVal3 = fVal4 - fVal2;
  fVal2 = fVal4 * -2.0 + fVal2 * 3.0;
  local_18 = (double)(arg4 * (float)*(double *)(iVal6 + 0x78) +
                     fVal5 * (float)*(double *)(iVal6 + 0x20) +
                     fVal3 * (float)*(double *)(iVal1 + 0x78) +
                     fVal2 * (float)*(double *)(iVal1 + 0x20));
  local_10 = (double)(arg4 * (float)*(double *)(iVal6 + 0x80) +
                     fVal5 * (float)*(double *)(iVal6 + 0x28) +
                     fVal3 * (float)*(double *)(iVal1 + 0x80) +
                     fVal2 * (float)*(double *)(iVal1 + 0x28));
  local_8 = (double)(arg4 * (float)*(double *)(iVal6 + 0x88) +
                    fVal5 * (float)*(double *)(iVal6 + 0x30) +
                    fVal3 * (float)*(double *)(iVal1 + 0x88) +
                    fVal2 * (float)*(double *)(iVal1 + 0x30));
  dPtr7 = &local_18;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *arg1 = *(uint32_t *)dPtr7;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    arg1 = arg1 + 1;
  }
  return;
}
