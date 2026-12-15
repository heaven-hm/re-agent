/*
 * Project I.G.I. (2000) - decompiled function 00451470
 *
 * Name      : AIView_GetPitch
 * Module    : ai
 * Signature : long double AIView_GetPitch(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

long double AIView_GetPitch(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  char cVal4;
  int32_t iVal5;
  double * dPtr6;
  double * dPtr7;
  long double fVal8;
  double local_18;
  uint64_t local_10;
  double local_8;

  fVal1 = *(float *)(arg1 + 0x34);
  fVal2 = *(float *)(arg1 + 0x40);
  fVal3 = *(float *)(arg1 + 0x4c);
  local_18 = (double)(*(float *)(arg1 + 0x58) * fVal1 +
                     *(float *)(arg1 + 100) * fVal2 + *(float *)(arg1 + 0x70) * fVal3);
  local_10 = (double)(*(float *)(arg1 + 0x5c) * fVal1 +
                     *(float *)(arg1 + 0x68) * fVal2 + *(float *)(arg1 + 0x74) * fVal3);
  local_8 = (double)(*(float *)(arg1 + 0x60) * fVal1 +
                    *(float *)(arg1 + 0x6c) * fVal2 + *(float *)(arg1 + 0x78) * fVal3);
  dPtr6 = &local_18;
  dPtr7 = &local_18;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr7 = *(uint32_t *)dPtr6;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  local_18 = 0.0;
  cVal4 = Vec3d_IsZero(&local_18);
  if (cVal4 == '\0') {
    Vec3d_Normalize(&local_18);
  }
  fVal8 = (long double)Math_ACos((uint32_t)local_10,igi_subpiece32((const void *)&(local_10), 4));
  if (local_8 < 0.0) {
    fVal8 = -fVal8;
  }
  return fVal8;
}
