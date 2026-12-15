/*
 * Project I.G.I. (2000) - decompiled function 004148F0
 *
 * Name      : Vec3d_PitchAngle
 * Module    : core
 * Signature : long double Vec3d_PitchAngle(uint8_t parameter1,uint32_t parameter2,uint32_t parameter3, uint32_t parameter4,double parameter5)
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

long double Vec3d_PitchAngle(uint8_t parameter1,uint32_t parameter2,uint32_t parameter3, uint32_t parameter4,double parameter5)
{
  char characterValue1;
  long double floatValue2;

  _parameter1 = 0;
  parameter2 = 0;
  characterValue1 = Vec3d_IsZero(&parameter1);
  if (characterValue1 != '\0') {
    return (long double)0.0;
  }
  Vec3d_Normalize(&parameter1);
  floatValue2 = (long double)Math_ACos(parameter3,parameter4);
  if (parameter5 < 0.0) {
    floatValue2 = -floatValue2;
  }
  return floatValue2;
}
