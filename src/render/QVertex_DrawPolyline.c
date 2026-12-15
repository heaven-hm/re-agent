/*
 * Project I.G.I. (2000) - decompiled function 004B5860
 *
 * Name      : QVertex_DrawPolyline
 * Module    : render
 * Signature : uint32_t QVertex_DrawPolyline(float *arg1, double arg2, double arg3, double arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, double arg10, double arg11, double arg12, uint32_t arg13, uint32_t arg14)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t QVertex_DrawPolyline(float *arg1, double arg2, double arg3, double arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, double arg10, double arg11, double arg12, uint32_t arg13, uint32_t arg14)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float * fPtr8;
  long double fVal9;
  int32_t local_4;

  fVal9 = (long double)fcos((long double)arg10);
  local_4 = (int32_t)arg2 + -1;
  fVal1 = (float)fVal9;
  fVal9 = (long double)fsin((long double)arg10);
  fVal2 = (float)fVal9;
  if (0 < local_4) {
    fPtr8 = arg1;
    while( true ) {
      arg1 = fPtr8 + 2;
      fVal3 = arg11 * *fPtr8;
      fVal5 = arg12 * fPtr8[1];
      arg2 = arg11 * *arg1;
      fVal6 = arg12 * fPtr8[3];
      fVal4 = fVal5;
      fVal7 = fVal6;
      if (arg10 != 0.0) {
        fVal4 = fVal5 * fVal1 + fVal3 * fVal2;
        fVal3 = -(fVal5 * fVal2 - fVal3 * fVal1);
        fVal7 = fVal6 * fVal1 + arg2 * fVal2;
        arg2 = -(fVal6 * fVal2 - arg2 * fVal1);
      }
      QVertex_DrawLine(fVal3 + arg3,fVal4 + arg4,arg5,arg2 + arg3,fVal7 + arg4,
                       arg5,arg6,arg7,arg8,arg6,arg7,arg8,arg9,arg13,
                       arg14);
      local_4 = local_4 + -1;
      if (local_4 == 0) break;
      fPtr8 = arg1;
    }
  }
  return;
}
