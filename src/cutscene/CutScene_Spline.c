/*
 * Project I.G.I. (2000) - decompiled function 004F6290
 *
 * Name      : CutScene_Spline
 * Module    : cutscene
 * Signature : uint32_t CutScene_Spline(double arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, double arg6, double arg7, double arg8, double arg9, double arg10, double arg11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_Spline(double arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, double arg6, double arg7, double arg8, double arg9, double arg10, double arg11)
{
  double dVal1;
  double dVal2;
  uint8_t local_20 [32];

  dVal1 = arg6 - (double)((uint64_t)(((uint64_t)(arg3) << 32) | ((uint64_t)(arg2) & 0xFFFFFFFFULL)));
  dVal2 = 0.0;
  if (arg9 - arg7 == 0.0) {
    arg6 = 0.0;
  }
  else {
    arg6 = ((double)((uint64_t)(((uint64_t)(arg5) << 32) | ((uint64_t)(arg4) & 0xFFFFFFFFULL))) - arg1) * 0.5 *
              (((arg8 - arg7) + (arg8 - arg7)) / (arg9 - arg7));
  }
  if (arg10 - arg8 == 0.0) {
    arg7 = 0.0;
  }
  else {
    arg7 = (((arg9 - arg8) + (arg9 - arg8)) / (arg10 - arg8)) * dVal1 * 0.5;
  }
  Hermite_Init(local_20,arg2,arg3,arg4,arg5,igi_subpiece32((const void *)&(arg6), 0),igi_subpiece32((const void *)&(arg6), 4),igi_subpiece32((const void *)&(arg7), 0),
               igi_subpiece32((const void *)&(arg7), 4),0,0);
  if (arg9 - arg8 != 0.0) {
    dVal2 = (arg11 - arg8) / (arg9 - arg8);
  }
  Hermite_Eval(local_20,igi_subpiece64((const void *)&(dVal2), 0),(int32_t)((uint64_t)dVal2 >> 0x20));
  return;
}
