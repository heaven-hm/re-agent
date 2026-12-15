/*
 * Project I.G.I. (2000) - decompiled function 004B44D0
 *
 * Name      : Quat_SlerpPrepare
 * Module    : misc
 * Signature : uint32_t Quat_SlerpPrepare(uint8_t *arg1, float *arg2, float *arg3, uint32_t arg4, uint32_t arg5)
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

uint32_t Quat_SlerpPrepare(uint8_t *arg1, float *arg2, float *arg3, uint32_t arg4, uint32_t arg5)
{
  float fVal1;
  long double fVal2;

  *arg1 = 0;
  fVal2 = (long double)Quat_Dot(arg4,arg5);
  fVal1 = (float)fVal2;
  if (fVal2 < (long double)0.0) {
    if (-1e-08 <= fVal1) {
      arg1 = (uint8_t *)0x0;
      fVal1 = igi_pointer_float(arg1);
    }
    else {
      *arg1 = 1;
      fVal1 = -fVal1;
    }
  }
  arg1 = (uint8_t *)(uintptr_t)(int64_t)(fVal1);
  fVal2 = (long double)Math_ACosF(arg1);
  *arg2 = (float)fVal2;
  if (fVal2 == (long double)0.0) {
    *arg3 = 1.0;
    return;
  }
  fVal2 = (long double)fsin(fVal2);
  *arg3 = (float)((long double)1.0 / fVal2);
  return;
}
