/*
 * Project I.G.I. (2000) - decompiled function 004B3EF0
 *
 * Name      : Matrix_SetAxisAngle
 * Module    : core
 * Signature : uint32_t Matrix_SetAxisAngle(float *arg1, float *arg2, double arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Matrix_SetAxisAngle(float *arg1, float *arg2, double arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  long double fVal10;

  fVal10 = (long double)fsin((long double)arg3 * (long double)0.5);
  fVal1 = (float)(fVal10 * (long double)*arg2);
  fVal2 = (float)(fVal10 * (long double)arg2[1]);
  fVal3 = (float)(fVal10 * (long double)arg2[2]);
  fVal10 = (long double)fcos((long double)arg3 * (long double)0.5);
  fVal5 = fVal2 * fVal1 + fVal2 * fVal1;
  fVal6 = fVal3 * fVal1 + fVal3 * fVal1;
  fVal4 = (float)(fVal10 * (long double)fVal1 + fVal10 * (long double)fVal1);
  fVal7 = fVal2 * fVal2 + fVal2 * fVal2;
  fVal8 = fVal3 * fVal2 + fVal3 * fVal2;
  fVal2 = (float)(fVal10 * (long double)fVal2 + fVal10 * (long double)fVal2);
  fVal9 = fVal3 * fVal3 + fVal3 * fVal3;
  fVal10 = fVal10 * (long double)fVal3 + fVal10 * (long double)fVal3;
  *arg1 = (1.0 - fVal7) - fVal9;
  arg1[1] = (float)((long double)fVal5 - fVal10);
  arg1[2] = fVal2 + fVal6;
  arg1[3] = (float)(fVal10 + (long double)fVal5);
  fVal1 = 1.0 - (fVal1 * fVal1 + fVal1 * fVal1);
  arg1[4] = fVal1 - fVal9;
  arg1[5] = fVal8 - fVal4;
  arg1[9] = 0.0;
  arg1[6] = fVal6 - fVal2;
  arg1[7] = fVal8 + fVal4;
  arg1[8] = fVal1 - fVal7;
  return;
}
