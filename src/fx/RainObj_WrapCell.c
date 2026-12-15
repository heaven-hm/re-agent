/*
 * Project I.G.I. (2000) - decompiled function 004F7CC0
 *
 * Name      : RainObj_WrapCell
 * Module    : fx
 * Signature : uint32_t RainObj_WrapCell(int32_t arg1, double *arg2, double arg3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_WrapCell(int32_t arg1, double *arg2, double arg3)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  double dVal5;
  long double fVal6;
  long double fVal7;
  long double fVal8;

  dVal1 = *arg2 - *(double *)(arg1 + 0x2c08);
  dVal2 = arg2[1] - *(double *)(arg1 + 0x2c10);
  dVal3 = arg2[2] - *(double *)(arg1 + 0x2c18);
  fVal6 = (long double)Unresolved_004A56DA();
  fVal6 = (long double)*arg2 - ((long double)dVal1 - fVal6);
  *arg2 = (double)fVal6;
  fVal7 = (long double)Unresolved_004A56DA();
  fVal7 = (long double)arg2[1] - ((long double)dVal2 - fVal7);
  arg2[1] = (double)fVal7;
  fVal8 = (long double)Unresolved_004A56DA();
  dVal5 = arg2[2] - (dVal3 - (double)(float)fVal8);
  arg2[2] = dVal5;
  dVal4 = (double)arg3 * 0.5;
  if (dVal4 < dVal1) {
    *arg2 = (double)((float)fVal6 - arg3);
  }
  if (dVal4 < dVal2) {
    arg2[1] = (double)((float)fVal7 - arg3);
  }
  if (dVal4 < dVal3) {
    arg2[2] = dVal5 - (double)arg3;
  }
  dVal4 = (double)arg3 * -0.5;
  if (dVal1 < dVal4) {
    *arg2 = (double)(arg3 + (float)*arg2);
  }
  if (dVal2 < dVal4) {
    arg2[1] = (double)(arg3 + (float)arg2[1]);
  }
  if (dVal3 < dVal4) {
    arg2[2] = (double)(arg3 + (float)arg2[2]);
  }
  return;
}
