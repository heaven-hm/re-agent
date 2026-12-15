/*
 * Project I.G.I. (2000) - decompiled function 004ECDB0
 *
 * Name      : Body_Update
 * Module    : human
 * Signature : void Body_Update(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_Update(int32_t parameter1)
{
  float floatValue1;
  long double floatValue2;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_c = *(float *)(parameter1 + 0x18);
  localValue_8 = *(float *)(parameter1 + 0x1c);
  localValue_4 = *(float *)(parameter1 + 0x20);
  floatValue2 = (long double)Vec3_FastLength(&localValue_c);
  *(float *)(parameter1 + 8) = (float)floatValue2;
  if (floatValue2 <= (long double)0.0) {
    localValue_c = 0.0;
    localValue_8 = 0.0;
    localValue_4 = 0.0;
  }
  else if (((localValue_c != 0.0) || (localValue_8 != 0.0)) || (localValue_4 != 0.0)) {
    floatValue1 = 1.0 / SQRT(localValue_4 * localValue_4 + localValue_8 * localValue_8 + localValue_c * localValue_c);
    localValue_c = localValue_c * floatValue1;
    localValue_8 = localValue_8 * floatValue1;
    localValue_4 = localValue_4 * floatValue1;
  }
  *(float *)(parameter1 + 0x24) = localValue_c;
  *(float *)(parameter1 + 0x28) = localValue_8;
  *(float *)(parameter1 + 0x2c) = localValue_4;
  return;
}
