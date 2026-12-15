/*
 * Project I.G.I. (2000) - decompiled function 0052FE60
 *
 * Name      : WaterMesh_CheckVisible
 * Module    : fx
 * Signature : uint32_t WaterMesh_CheckVisible(int32_t arg1, double *arg2)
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

uint32_t WaterMesh_CheckVisible(int32_t arg1, double *arg2)
{
  float fVal1;
  long double fVal2;
  float local_24;
  float stackF_20;
  float local_1c;
  double local_10;
  double local_8;

  fVal2 = (long double)(*(uint32_t *)(arg2 + 4) >> 1);
  local_10 = (double)(fVal2 + (long double)arg2[1]);
  local_8 = (double)*(float *)(arg1 + 0x4a94);
  local_24 = (float)((fVal2 + (long double)*arg2) - (long double)*(double *)(arg1 + 0x4870));
  stackF_20 = (float)((long double)local_10 - (long double)*(double *)(arg1 + 0x4878));
  local_1c = *(float *)(arg1 + 0x4a94) - (float)*(double *)(arg1 + 0x4880);
  if ((fVal2 <= ABS((long double)local_24)) || (fVal2 <= ABS((long double)stackF_20))) {
    if ((local_24 != 0.0) || ((stackF_20 != 0.0 || (local_1c != 0.0)))) {
      fVal1 = 1.0 / SQRT(local_1c * local_1c + stackF_20 * stackF_20 + local_24 * local_24);
      local_24 = local_24 * fVal1;
      stackF_20 = stackF_20 * fVal1;
      local_1c = local_1c * fVal1;
    }
    fVal2 = (long double)Vec3_Angle(&local_24,arg1 + 0x4a48);
    if ((long double)1.7278761 < ABS(fVal2)) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x24)) = 0;
      return;
    }
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x24)) = 1;
  return;
}
