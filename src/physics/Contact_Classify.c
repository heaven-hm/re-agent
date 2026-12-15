/*
 * Project I.G.I. (2000) - decompiled function 004FC870
 *
 * Name      : Contact_Classify
 * Module    : physics
 * Signature : uint32_t Contact_Classify(float * num, uint32_t valueB, uint32_t result, uint32_t matrix, float * dot)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Contact_Classify(float * num, uint32_t valueB, uint32_t result, uint32_t matrix, float * dot)
{
  float floatValue1;
  uint32_t uintValue2;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  Body_GetPointVelocity(&localVar_c,valueB,result);
  floatValue1 = localVar_c * *num + localVar_8 * num[1] + localVar_4 * num[2];
  *dot = floatValue1;
  if (1.0 < floatValue1) {
    return 0;
  }
  uintValue2 = 1;
  if (floatValue1 <= -1.0) {
    uintValue2 = 2;
  }
  return uintValue2;
}
