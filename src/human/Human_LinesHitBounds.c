/*
 * Project I.G.I. (2000) - decompiled function 0045F580
 *
 * Name      : Human_LinesHitBounds
 * Module    : human
 * Signature : uint32_t Human_LinesHitBounds(int32_t arg1, double *arg2, double *arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_LinesHitBounds(int32_t arg1, double *arg2, double *arg3, int32_t arg4)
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
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  int32_t iVal15;

  iVal15 = 0;
  if (0 < arg4) {
    fVal7 = *(float *)(arg1 + 0xa0);
    do {
      fVal1 = (float)((long double)*arg2 - (long double)*(double *)(arg1 + 0x20));
      fVal2 = (float)((long double)arg2[1] - (long double)*(double *)(arg1 + 0x28));
      fVal3 = (float)((long double)arg2[2] - (long double)*(double *)(arg1 + 0x30));
      fVal13 = (float)((long double)*arg3 - (long double)*(double *)(arg1 + 0x20));
      fVal14 = (float)((long double)arg3[1] - (long double)*(double *)(arg1 + 0x28));
      fVal4 = (float)((long double)arg3[2] - (long double)*(double *)(arg1 + 0x30));
      if (fVal13 <= fVal1) {
        fVal8 = fVal13;
      }
      else {
        fVal8 = fVal1;
      }
      fVal10 = fVal2;
      if (fVal14 <= fVal2) {
        fVal10 = fVal14;
      }
      fVal11 = fVal3;
      if (fVal4 <= fVal3) {
        fVal11 = fVal4;
      }
      fVal12 = fVal1;
      if (fVal1 <= fVal13) {
        fVal12 = fVal13;
      }
      fVal13 = fVal2;
      if (fVal2 <= fVal14) {
        fVal13 = fVal14;
      }
      fVal14 = fVal3;
      if (fVal3 <= fVal4) {
        fVal14 = fVal4;
      }
      fVal4 = (float)((long double)*arg3 - (long double)*arg2);
      fVal5 = (float)((long double)arg3[1] - (long double)arg2[1]);
      fVal6 = (float)((long double)arg3[2] - (long double)arg2[2]);
      fVal1 = -fVal1;
      fVal2 = -fVal2;
      fVal3 = -fVal3;
      fVal9 = fVal1 * fVal4 + fVal2 * fVal5 + fVal3 * fVal6;
      if (((((fVal3 * fVal3 + fVal2 * fVal2 + fVal1 * fVal1) -
             fVal9 * fVal9 * (1.0 / (fVal6 * fVal6 + fVal5 * fVal5 + fVal4 * fVal4)) <=
             fVal7 * fVal7) && (fVal8 <= fVal7)) && (fVal10 <= fVal7)) &&
         (((fVal11 <= fVal7 && (fVal1 = -fVal7, fVal1 <= fVal12)) &&
          ((fVal1 <= fVal13 && (fVal1 <= fVal14)))))) {
        return 1;
      }
      arg2 = arg2 + 3;
      arg3 = arg3 + 3;
      iVal15 = iVal15 + 1;
    } while (iVal15 < arg4);
  }
  return 0;
}
