/*
 * Project I.G.I. (2000) - decompiled function 004675B0
 *
 * Name      : ComputerObject_Project
 * Module    : menu
 * Signature : uint32_t ComputerObject_Project(float *arg1, float *arg2, int32_t arg3)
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

uint32_t ComputerObject_Project(float *arg1, float *arg2, int32_t arg3)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  long double fVal4;

  iVal3 = Display_GetMode();
  fVal2 = ((float)*(int32_t *)(iVal3 + 4) * 0.5) / (arg2[2] * *(float *)(arg3 + 8));
  iVal3 = Display_GetMode();
  *arg1 = fVal2 * *arg2 + (float)*(int32_t *)(iVal3 + 4) * 0.5;
  fVal4 = (long double)Display_GetAspect();
  fVal1 = arg2[1];
  iVal3 = Display_GetMode();
  arg1[1] = (float)*(int32_t *)(iVal3 + 8) * 0.5 + (float)(fVal4 * (long double)fVal1 * (long double)fVal2);
  return;
}
