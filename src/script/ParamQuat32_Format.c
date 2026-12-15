/*
 * Project I.G.I. (2000) - decompiled function 004EFD50
 *
 * Name      : ParamQuat32_Format
 * Module    : script
 * Signature : uint32_t ParamQuat32_Format(float *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamQuat32_Format(float *arg1, int32_t arg2)
{
  char * cPtr1;
  char cVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  char * cPtr11;
  long double fVal12;
  long double fVal13;
  long double fVal14;

  cPtr11 = *(char **)(arg2 + 4);
  cVal2 = *cPtr11;
  while (cVal2 != '\0') {
    cPtr1 = cPtr11 + 1;
    cPtr11 = cPtr11 + 1;
    cVal2 = *cPtr1;
  }
  fVal12 = (long double)*arg1 * (long double)*arg1;
  fVal3 = arg1[3] * *arg1 + arg1[3] * *arg1;
  fVal4 = arg1[1] * arg1[1];
  fVal4 = fVal4 + fVal4;
  fVal5 = arg1[2] * arg1[1] + arg1[2] * arg1[1];
  fVal6 = arg1[2] * arg1[2];
  fVal6 = fVal6 + fVal6;
  fVal7 = (1.0 - fVal4) - fVal6;
  fVal8 = arg1[1] * *arg1 + arg1[1] * *arg1 +
          arg1[3] * arg1[2] + arg1[3] * arg1[2];
  fVal12 = (long double)1.0 - (fVal12 + fVal12);
  fVal9 = (arg1[2] * *arg1 + arg1[2] * *arg1) -
          (arg1[3] * arg1[1] + arg1[3] * arg1[1]);
  fVal10 = SQRT(fVal7 * fVal7 + fVal8 * fVal8);
  if (fVal10 <= 0.0001) {
    fVal12 = (long double)fpatan(-(long double)(fVal5 - fVal3),(long double)(float)(fVal12 - (long double)fVal6));
    fVal13 = (long double)fpatan(-(long double)fVal9,(long double)fVal10);
    fVal14 = (long double)0.0;
  }
  else {
    fVal12 = (long double)fpatan((long double)(fVal5 + fVal3),fVal12 - (long double)fVal4);
    fVal13 = (long double)fpatan(-(long double)fVal9,(long double)fVal10);
    fVal14 = (long double)fpatan((long double)fVal8,(long double)fVal7);
  }
  if (fVal12 < (long double)0.0) {
    fVal12 = fVal12 + (long double)6.283185307179589;
  }
  if (fVal13 < (long double)0.0) {
    fVal13 = fVal13 + (long double)6.283185307179589;
  }
  if (fVal14 < (long double)0.0) {
    fVal14 = fVal14 + (long double)6.283185307179589;
  }
  Game_DataSymbolLoad(cPtr11,string_f_f_f_0054e00c,(double)fVal12,(double)fVal13,(double)fVal14);
  return;
}
