/*
 * Project I.G.I. (2000) - decompiled function 00467620
 *
 * Name      : ComputerObject_ProjectPos
 * Module    : menu
 * Signature : uint32_t ComputerObject_ProjectPos(float *arg1, float *arg2, double *arg3, uint32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObject_ProjectPos(float *arg1, float *arg2, double *arg3, uint32_t *arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  double * dPtr8;
  float * fPtr9;
  float fVal10;
  int32_t iVal11;
  long double fVal12;
  long double fVal13;
  long double fVal14;
  long double fVal15;

  dPtr8 = (double *)*arg4;
  fVal12 = (long double)*arg3 - (long double)*dPtr8;
  fVal13 = (long double)arg3[1] - (long double)dPtr8[1];
  fVal14 = (long double)arg3[2] - (long double)dPtr8[2];
  fPtr9 = (float *)arg4[1];
  fVal1 = fPtr9[2];
  fVal2 = fPtr9[1];
  fVal3 = *fPtr9;
  fVal4 = fPtr9[5];
  fVal5 = fPtr9[4];
  fVal6 = fPtr9[3];
  fVal7 = (float)(fVal12 * (long double)fPtr9[6] +
                 fVal13 * (long double)fPtr9[7] + fVal14 * (long double)fPtr9[8]);
  iVal11 = Display_GetMode();
  fVal10 = ((float)*(int32_t *)(iVal11 + 4) * 0.5) / (fVal7 * (float)arg4[2]);
  iVal11 = Display_GetMode();
  *arg1 = fVal10 * (float)(fVal12 * (long double)fVal3 +
                             fVal13 * (long double)fVal2 + fVal14 * (long double)fVal1) +
             (float)*(int32_t *)(iVal11 + 4) * 0.5;
  iVal11 = Display_GetMode();
  iVal11 = *(int32_t *)(iVal11 + 8);
  fVal15 = (long double)Display_GetAspect();
  arg1[1] = (float)(fVal15 * (long double)fVal10 *
                       (long double)(float)(fVal12 * (long double)fVal6 +
                                       fVal13 * (long double)fVal5 + fVal14 * (long double)fVal4) +
                      (long double)((float)iVal11 * 0.5));
  if (arg2 != (float *)0x0) {
    *arg2 = fVal7;
  }
  return;
}
