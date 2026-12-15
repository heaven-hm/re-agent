/*
 * Project I.G.I. (2000) - decompiled function 005251D0
 *
 * Name      : Line2_Intersect
 * Module    : misc
 * Signature : uint32_t Line2_Intersect(float *arg1, float *arg2, float *arg3, float *arg4, float *arg5)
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

uint32_t Line2_Intersect(float *arg1, float *arg2, float *arg3, float *arg4, float *arg5)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;

  if ((*arg2 == *arg4) && (arg2[1] == arg4[1])) {
    *arg1 = *arg2;
    arg1[1] = arg2[1];
    return;
  }
  if ((*arg2 == *arg5) && (arg2[1] == arg5[1])) {
    *arg1 = *arg2;
    arg1[1] = arg2[1];
    return;
  }
  if ((*arg3 == *arg4) && (arg3[1] == arg4[1])) {
    *arg1 = *arg3;
    arg1[1] = arg3[1];
    return;
  }
  if ((*arg3 == *arg5) && (arg3[1] == arg5[1])) {
    *arg1 = *arg3;
    arg1[1] = arg3[1];
    return;
  }
  fVal1 = -(arg3[1] - arg2[1]);
  fVal6 = *arg3 - *arg2;
  fVal7 = -(arg5[1] - arg4[1]);
  fVal4 = *arg5 - *arg4;
  fVal5 = -(fVal1 * *arg2) - fVal6 * arg2[1];
  fVal3 = -(fVal7 * *arg4) - fVal4 * arg4[1];
  fVal2 = fVal4 * fVal1 - fVal7 * fVal6;
  *arg1 = -((fVal5 * fVal4 - fVal3 * fVal6) / fVal2);
  arg1[1] = -((fVal3 * fVal1 - fVal5 * fVal7) / fVal2);
  return;
}
