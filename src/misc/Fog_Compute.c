/*
 * Project I.G.I. (2000) - decompiled function 004DA790
 *
 * Name      : Fog_Compute
 * Module    : misc
 * Signature : uint32_t Fog_Compute(float *arg1, uint32_t arg2, double arg3, double arg4, int32_t arg5, uint32_t arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Fog_Compute(float *arg1, uint32_t arg2, double arg3, double arg4, int32_t arg5, uint32_t arg6)
{
  float fVal1;
  int32_t iVal2;
  uint8_t local_c [12];

  if (arg5 == 0) {
    Haze_GetVisible(&arg5,&arg6);
  }
  Haze_GetFog(local_c,arg1,&globalData_00bcab08,arg2,arg5,arg6);
  fVal1 = globalData_00bcab20 * 0.83 + 0.17;
  if (fVal1 < 1.0) {
    arg3 = fVal1 * arg3;
  }
  *arg1 = *arg1 * 1.5258789e-05;
  iVal2 = Float_Log2(arg3);
  fVal1 = ((float)iVal2 - 130.0) * arg4 * 1.5258789e-05 + *arg1;
  *arg1 = fVal1;
  if (0.0 <= fVal1) {
    if (fVal1 <= 1.0) {
      *arg1 = fVal1;
      return;
    }
    *arg1 = 1.0;
    return;
  }
  *arg1 = 0.0;
  return;
}
