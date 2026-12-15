/*
 * Project I.G.I. (2000) - decompiled function 004B3190
 *
 * Name      : Vec3d_Cross
 * Module    : core
 * Signature : void Vec3d_Cross(uint32_t *parameter1,double *parameter2,double *parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Vec3d_Cross(uint32_t *parameter1,double *parameter2,double *parameter3)
{
  int32_t integerValue1;
  double *doublePointer2;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  localValue_18 = parameter3[2] * parameter2[1] - parameter2[2] * parameter3[1];
  localValue_10 = -(parameter3[2] * *parameter2 - parameter2[2] * *parameter3);
  localValue_8 = *parameter2 * parameter3[1] - *parameter3 * parameter2[1];
  doublePointer2 = &localValue_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *(uint32_t *)doublePointer2;
    doublePointer2 = (double *)((int32_t)doublePointer2 + 4);
    parameter1 = parameter1 + 1;
  }
  return;
}
