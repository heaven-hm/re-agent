/*
 * Project I.G.I. (2000) - decompiled function 0052D9F0
 *
 * Name      : WaterMesh_UpdateWaves
 * Module    : fx
 * Signature : uint32_t WaterMesh_UpdateWaves(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_UpdateWaves(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  double * dPtr5;
  double * dPtr6;
  int32_t iVal7;
  int32_t iVal8;
  long double fVal9;
  long double fVal10;
  long double fVal11;
  uint64_t local_8;

  iVal3 = arg1;
  uVal1 = *(uint32_t *)(arg1 + 0x4ab0);
  iVal7 = 1;
  dPtr5 = (double *)(arg1 + 0x48c0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_8))){(const void *)&(local_8)}), 0, (uint32_t)(int64_t)ROUND((float)uVal1 * 0.703));
  uVal4 = (uint32_t)local_8;
  fVal9 = (long double)(int32_t)(uint32_t)local_8;
  do {
    iVal8 = 5;
    dPtr6 = dPtr5;
    arg1 = iVal7;
    do {
      uVal2 = *(uint32_t *)(iVal3 + 0x4aa8);
      fVal10 = (long double)arg1;
      dPtr5 = dPtr6 + 2;
      local_8 = (uint64_t)(uVal2 % uVal1);
      arg1 = arg1 + iVal7;
      iVal8 = iVal8 + -1;
      fVal11 = (long double)fsin(fVal10 * (long double)0.5 +
                             ((long double)local_8 / (long double)(int32_t)uVal1) * (long double)6.283185307179586);
      dPtr6[-1] = (double)(fVal11 * (long double)*(float *)(iVal3 + 0x4a88));
      fVal10 = (long double)fsin(fVal10 * (long double)0.5 +
                             ((long double)((uVal2 + 0xbd) % uVal4) / fVal9) *
                             (long double)6.283185307179586);
      *dPtr6 = (double)(fVal10 * (long double)*(float *)(iVal3 + 0x4a88));
      dPtr6 = dPtr5;
    } while (iVal8 != 0);
    iVal7 = iVal7 + 1;
  } while (iVal7 < 6);
  return uVal2 / uVal1;
}
