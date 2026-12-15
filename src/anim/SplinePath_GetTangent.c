/*
 * Project I.G.I. (2000) - decompiled function 0051A370
 *
 * Name      : SplinePath_GetTangent
 * Module    : anim
 * Signature : uint32_t SplinePath_GetTangent(float *arg1, int32_t arg2, int32_t arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplinePath_GetTangent(float *arg1, int32_t arg2, int32_t arg3, double arg4)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  double dVal7;
  double dVal8;
  int32_t iVal9;
  int32_t iVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;

  fVal11 = arg4 * arg4;
  iVal9 = *(int32_t *)(arg2 + 0x68 + arg3 * 4);
  iVal10 = *(int32_t *)(arg2 + 0x6c + arg3 * 4);
  fVal14 = (fVal11 * 3.0 - arg4 * 4.0) + 1.0;
  fVal13 = fVal11 * -6.0 + arg4 * 6.0;
  fVal12 = fVal11 * 6.0 - arg4 * 6.0;
  fVal11 = fVal11 * 3.0 - (arg4 + arg4);
  dVal1 = *(double *)(iVal9 + 0x28);
  dVal2 = *(double *)(iVal10 + 0x28);
  dVal3 = *(double *)(iVal10 + 0x80);
  dVal4 = *(double *)(iVal9 + 0x80);
  dVal5 = *(double *)(iVal9 + 0x30);
  dVal6 = *(double *)(iVal10 + 0x30);
  dVal7 = *(double *)(iVal10 + 0x88);
  dVal8 = *(double *)(iVal9 + 0x88);
  *arg1 = (float)*(double *)(iVal9 + 0x78) * fVal14 +
             (float)*(double *)(iVal10 + 0x78) * fVal11 +
             fVal13 * (float)*(double *)(iVal10 + 0x20) + fVal12 * (float)*(double *)(iVal9 + 0x20);
  arg1[1] = (float)dVal4 * fVal14 +
               (float)dVal3 * fVal11 + fVal13 * (float)dVal2 + fVal12 * (float)dVal1;
  arg1[2] = (float)dVal8 * fVal14 +
               (float)dVal7 * fVal11 + fVal13 * (float)dVal6 + fVal12 * (float)dVal5;
  return;
}
