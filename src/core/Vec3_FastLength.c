/*
 * Project I.G.I. (2000) - decompiled function 004B2A10
 *
 * Name      : Vec3_FastLength
 * Module    : core
 * Signature : long double Vec3_FastLength(float *parameter1)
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

long double Vec3_FastLength(float *parameter1)
{
  long double floatValue1;
  long double floatValue2;
  long double floatValue3;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_c = *parameter1;
  localValue_8 = parameter1[1];
  localValue_4 = parameter1[2];
  if (localValue_c < 0.0) {
    localValue_c = -localValue_c;
  }
  if (localValue_8 < 0.0) {
    localValue_8 = -localValue_8;
  }
  if (localValue_4 < 0.0) {
    localValue_4 = -localValue_4;
  }
  if ((localValue_c <= localValue_8) || (localValue_c <= localValue_4)) {
    if (localValue_8 <= localValue_4) {
      floatValue1 = (long double)localValue_4;
      if (localValue_8 < localValue_c) {
        floatValue2 = (long double)localValue_c;
        floatValue3 = (long double)localValue_8;
        goto label_004b2b18;
      }
      localValue_4 = localValue_8;
    }
    else {
      floatValue1 = (long double)localValue_8;
      if (localValue_4 < localValue_c) {
        floatValue2 = (long double)localValue_c;
        floatValue3 = (long double)localValue_4;
        goto label_004b2b18;
      }
    }
    floatValue2 = (long double)localValue_4;
    floatValue3 = (long double)localValue_c;
  }
  else {
    floatValue1 = (long double)localValue_c;
    if (localValue_8 <= localValue_4) {
      floatValue2 = (long double)localValue_4;
      floatValue3 = (long double)localValue_8;
    }
    else {
      floatValue2 = (long double)localValue_8;
      floatValue3 = (long double)localValue_4;
    }
  }
label_004b2b18:
  return floatValue2 * (long double)0.41421357 + floatValue3 * (long double)0.31783724 + floatValue1;
}
