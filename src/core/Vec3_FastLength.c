/*
 * Project I.G.I. (2000) - decompiled function 004B2A10
 *
 * Name      : Vec3_FastLength
 * Module    : core
 * Signature : long double Vec3_FastLength(float * vector)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3_FastLength(float * vector)
{
  long double floatValue1;
  long double floatValue2;
  long double floatValue3;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  localVar_c = *vector;
  localVar_8 = vector[1];
  localVar_4 = vector[2];
  if (localVar_c < 0.0) {
    localVar_c = -localVar_c;
  }
  if (localVar_8 < 0.0) {
    localVar_8 = -localVar_8;
  }
  if (localVar_4 < 0.0) {
    localVar_4 = -localVar_4;
  }
  if ((localVar_c <= localVar_8) || (localVar_c <= localVar_4)) {
    if (localVar_8 <= localVar_4) {
      floatValue1 = (long double)localVar_4;
      if (localVar_8 < localVar_c) {
        floatValue2 = (long double)localVar_c;
        floatValue3 = (long double)localVar_8;
        goto label_004b2b18;
      }
      localVar_4 = localVar_8;
    }
    else {
      floatValue1 = (long double)localVar_8;
      if (localVar_4 < localVar_c) {
        floatValue2 = (long double)localVar_c;
        floatValue3 = (long double)localVar_4;
        goto label_004b2b18;
      }
    }
    floatValue2 = (long double)localVar_4;
    floatValue3 = (long double)localVar_c;
  }
  else {
    floatValue1 = (long double)localVar_c;
    if (localVar_8 <= localVar_4) {
      floatValue2 = (long double)localVar_4;
      floatValue3 = (long double)localVar_8;
    }
    else {
      floatValue2 = (long double)localVar_8;
      floatValue3 = (long double)localVar_4;
    }
  }
label_004b2b18:
  return floatValue2 * (long double)0.41421357 + floatValue3 * (long double)0.31783724 + floatValue1;
}
