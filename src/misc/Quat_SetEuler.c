/*
 * Project I.G.I. (2000) - decompiled function 004B45A0
 *
 * Name      : Quat_SetEuler
 * Module    : misc
 * Signature : uint32_t Quat_SetEuler(float *arg1, double arg2, double arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Quat_SetEuler(float *arg1, double arg2, double arg3, double arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  long double fVal5;
  long double fVal6;
  long double fVal7;
  long double fVal8;
  long double fVal9;

  fVal5 = (long double)fsin((long double)arg2 * (long double)0.5);
  arg1[4] = 0.0;
  fVal6 = (long double)fcos((long double)arg2 * (long double)0.5);
  fVal7 = (long double)fsin((long double)arg3 * (long double)0.5);
  fVal8 = (long double)fcos((long double)arg3 * (long double)0.5);
  fVal9 = (long double)fsin((long double)arg4 * (long double)0.5);
  fVal1 = (float)fVal9;
  fVal9 = (long double)fcos((long double)arg4 * (long double)0.5);
  fVal2 = (float)fVal9;
  fVal3 = (float)(fVal8 * (long double)(float)fVal5);
  fVal4 = (float)((long double)(float)fVal7 * fVal6);
  fVal5 = (long double)(float)fVal7 * (long double)(float)fVal5;
  *arg1 = fVal3 * fVal2 - fVal4 * fVal1;
  arg1[1] = fVal3 * fVal1 + fVal4 * fVal2;
  arg1[2] = (float)(fVal8 * fVal6 * (long double)fVal1 - fVal5 * (long double)fVal2);
  arg1[3] = (float)(fVal5 * (long double)fVal1 + fVal8 * fVal6 * (long double)fVal2);
  return;
}
