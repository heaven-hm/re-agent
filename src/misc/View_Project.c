/*
 * Project I.G.I. (2000) - decompiled function 00470EC0
 *
 * Name      : View_Project
 * Module    : misc
 * Signature : uint32_t View_Project(float *arg1, float *arg2, float *arg3, double *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t View_Project(float *arg1, float *arg2, float *arg3, double *arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  long double fVal7;
  long double fVal8;
  long double fVal9;
  long double fVal10;

  fVal7 = (long double)*arg4 - (long double)*(double *)(arg1 + 10);
  fVal8 = (long double)arg4[1] - (long double)*(double *)(arg1 + 0xc);
  fVal9 = (long double)arg4[2] - (long double)*(double *)(arg1 + 0xe);
  fVal1 = arg1[2];
  fVal2 = arg1[1];
  fVal3 = *arg1;
  fVal4 = arg1[5];
  fVal5 = arg1[4];
  fVal6 = arg1[3];
  fVal10 = fVal7 * (long double)arg1[6] + fVal8 * (long double)arg1[7] + fVal9 * (long double)arg1[8];
  *arg3 = (float)fVal10;
  if ((long double)0.0 < fVal10) {
    *arg2 = (float)((long double)arg1[0x12] *
                       (long double)(float)(fVal7 * (long double)fVal3 +
                                       fVal8 * (long double)fVal2 + fVal9 * (long double)fVal1) *
                       ((long double)1.0 / fVal10) + (long double)arg1[0x14]);
    arg2[1] = (float)((long double)arg1[0x13] *
                         (long double)(float)(fVal7 * (long double)fVal6 +
                                         fVal8 * (long double)fVal5 + fVal9 * (long double)fVal4) *
                         ((long double)1.0 / fVal10) + (long double)arg1[0x15]);
    return;
  }
  return;
}
