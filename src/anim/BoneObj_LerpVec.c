/*
 * Project I.G.I. (2000) - decompiled function 004D3160
 *
 * Name      : BoneObj_LerpVec
 * Module    : anim
 * Signature : void BoneObj_LerpVec(float * arg1, const float * a, const float * b, float t)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_LerpVec(float * arg1, const float * a, const float * b, float t)
{
  float * out = (float *)igi_ptr((uintptr_t)(arg1));
  float * valueA = (float *)igi_ptr((uintptr_t)(a));
  float * valueB = (float *)igi_ptr((uintptr_t)(b));
  double timeValue = (double)(t);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;

  floatValue1 = valueA[1];
  floatValue2 = valueB[1];
  floatValue3 = valueA[2];
  floatValue4 = valueB[2];
  *out = (*valueA - *valueB) * timeValue + *valueB;
  out[1] = (floatValue1 - floatValue2) * timeValue + valueB[1];
  out[2] = (floatValue3 - floatValue4) * timeValue + valueB[2];
  return;

}
