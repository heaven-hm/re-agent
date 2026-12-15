/*
 * Project I.G.I. (2000) - decompiled function 004E7030
 *
 * Name      : SoundGraph_Eval
 * Module    : sound
 * Signature : uint32_t SoundGraph_Eval(float *arg1, float *arg2, double arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundGraph_Eval(float *arg1, float *arg2, double arg3)
{
  int32_t iVal1;
  float fVal2;
  int32_t local_8;

  if (1.0 <= arg3) {
    *arg1 = arg2[10];
    return;
  }
  if (arg3 <= 0.0) {
    *arg1 = *arg2;
    return;
  }
  local_8 = (int32_t)(int64_t)ROUND(arg3 * 10.0);
  iVal1 = local_8 + 1;
  fVal2 = (float)local_8 * 0.1;
  if (fVal2 == arg3) {
    *arg1 = arg2[local_8];
    return;
  }
  if ((float)iVal1 * 0.1 == arg3) {
    *arg1 = arg2[iVal1];
    return;
  }
  *arg1 = (arg3 - fVal2) *
             ((arg2[iVal1] - arg2[local_8]) / ((float)iVal1 * 0.1 - fVal2)) + arg2[local_8]
  ;
  return;
}
