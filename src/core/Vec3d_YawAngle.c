/*
 * Project I.G.I. (2000) - decompiled function 00414950
 *
 * Name      : Vec3d_YawAngle
 * Module    : core
 * Signature : long double Vec3d_YawAngle(double param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3d_YawAngle(double param1, uint32_t param2, uint32_t param3)
{
  char zero;
  long double floatValue2;
  uint32_t uStack00000014;
  uint32_t uStack00000018;

  uStack00000014 = 0;
  uStack00000018 = 0;
  zero = Vec3d_IsZero(&param1);
  if (zero != '\0') {
    return (long double)0.0;
  }
  Vec3d_Normalize((Vec3d *)(uintptr_t)(&param1));
  floatValue2 = (long double)Math_ACos(param2,param3);
  if (0.0 < param1) {
    floatValue2 = -floatValue2;
  }
  return floatValue2;
}
