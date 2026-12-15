/*
 * Project I.G.I. (2000) - decompiled function 004FC870
 *
 * Name      : Contact_Classify
 * Module    : physics
 * Signature : uint32_t Contact_Classify(float *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, float *parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Contact_Classify(float *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, float *parameter5)
{
  float floatValue1;
  uint32_t unsignedValue2;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  Body_GetPointVelocity(&localValue_c,parameter2,parameter3);
  floatValue1 = localValue_c * *parameter1 + localValue_8 * parameter1[1] + localValue_4 * parameter1[2];
  *parameter5 = floatValue1;
  if (1.0 < floatValue1) {
    return 0;
  }
  unsignedValue2 = 1;
  if (floatValue1 <= -1.0) {
    unsignedValue2 = 2;
  }
  return unsignedValue2;
}
