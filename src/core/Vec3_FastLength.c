/*
 * Project I.G.I. (2000) - decompiled function 004B2A10
 *
 * Name      : Vec3_FastLength
 * Module    : core
 * Signature : long double Vec3_FastLength(float *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3_FastLength(float *arg1)
{
  long double fVal1;
  long double fVal2;
  long double fVal3;
  float local_c;
  float local_8;
  float local_4;

  local_c = *arg1;
  local_8 = arg1[1];
  local_4 = arg1[2];
  if (local_c < 0.0) {
    local_c = -local_c;
  }
  if (local_8 < 0.0) {
    local_8 = -local_8;
  }
  if (local_4 < 0.0) {
    local_4 = -local_4;
  }
  if ((local_c <= local_8) || (local_c <= local_4)) {
    if (local_8 <= local_4) {
      fVal1 = (long double)local_4;
      if (local_8 < local_c) {
        fVal2 = (long double)local_c;
        fVal3 = (long double)local_8;
        goto label_004b2b18;
      }
      local_4 = local_8;
    }
    else {
      fVal1 = (long double)local_8;
      if (local_4 < local_c) {
        fVal2 = (long double)local_c;
        fVal3 = (long double)local_4;
        goto label_004b2b18;
      }
    }
    fVal2 = (long double)local_4;
    fVal3 = (long double)local_c;
  }
  else {
    fVal1 = (long double)local_c;
    if (local_8 <= local_4) {
      fVal2 = (long double)local_4;
      fVal3 = (long double)local_8;
    }
    else {
      fVal2 = (long double)local_8;
      fVal3 = (long double)local_4;
    }
  }
label_004b2b18:
  return fVal2 * (long double)0.41421357 + fVal3 * (long double)0.31783724 + fVal1;
}
