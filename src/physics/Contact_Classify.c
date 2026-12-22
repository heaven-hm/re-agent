/*
 * Project I.G.I. (2000) - decompiled function 004FC870
 *
 * Name      : Contact_Classify
 * Module    : physics
 * Signature : int Contact_Classify(const float * floatPtr, Body * body, const float * floatPtr2, const Matrix * matrix2, float * floatPtr3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int Contact_Classify(const float * floatPtr, Body * body, const float * floatPtr2, const Matrix * matrix2, float * floatPtr3)
{
  float * num = (float *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t valueB = (uint32_t)igi_guest_addr((const void *)(body));
  uint32_t result = (uint32_t)igi_guest_addr((const void *)(floatPtr2));
  uint32_t matrix = (uint32_t)igi_guest_addr((const void *)(matrix2));
  float * dot = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float floatValue1;
  uint32_t uintValue2;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  Body_GetPointVelocity((float *)(uintptr_t)(&localVar_c), (Body *)(uintptr_t)(valueB), (const float *)(uintptr_t)(result));
  floatValue1 = localVar_c * *num + localVar_8 * num[1] + localVar_4 * num[2];
  *dot = floatValue1;
  if (1.0 < floatValue1) {
    return (int)(0);
  }
  uintValue2 = 1;
  if (floatValue1 <= -1.0) {
    uintValue2 = 2;
  }
  return (int)(uintValue2);

}
