/*
 * Project I.G.I. (2000) - decompiled function 004148F0
 *
 * Name      : Vec3d_PitchAngle
 * Module    : core
 * Signature : long double Vec3d_PitchAngle(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, double arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3d_PitchAngle(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, double arg5)
{
  uint32_t _arg1;
  char cVal1;
  long double fVal2;

  _arg1 = 0;
  arg2 = 0;
  cVal1 = Vec3d_IsZero(&arg1);
  if (cVal1 != '\0') {
    return (long double)0.0;
  }
  Vec3d_Normalize(&arg1);
  fVal2 = (long double)Math_ACos(arg3,arg4);
  if (arg5 < 0.0) {
    fVal2 = -fVal2;
  }
  return fVal2;
}
