/*
 * Project I.G.I. (2000) - decompiled function 00427240
 *
 * Name      : HeliWheel_ParseArgs
 * Module    : vehicle
 * Signature : uint32_t HeliWheel_ParseArgs(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t HeliWheel_ParseArgs(uint32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  float * fPtr2;
  long double fVal3;

  iVal1 = arg2[2];
  fPtr2 = (float *)*arg2;
  fVal3 = (long double)Script_GetArgReal(arg2[1],iVal1);
  fPtr2[1] = (float)(fVal3 * (long double)4096.0);
  fVal3 = (long double)Script_GetArgReal(arg2[1],iVal1 + 1);
  *fPtr2 = (float)(fVal3 * (long double)4096.0);
  return;
}
