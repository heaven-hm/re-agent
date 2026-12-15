/*
 * Project I.G.I. (2000) - decompiled function 00416C90
 *
 * Name      : Game_BlastFalloff
 * Module    : core
 * Signature : long double Game_BlastFalloff(int32_t parameter1,uint32_t parameter2,double *parameter3,float parameter4)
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

long double Game_BlastFalloff(int32_t parameter1,uint32_t parameter2,double *parameter3,float parameter4)
{
  float floatValue1;
  double *doublePointer2;
  long double floatValue3;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  doublePointer2 = *(double **)(parameter1 + 4);
  localValue_18 = *doublePointer2 - *parameter3;
  localValue_10 = doublePointer2[1] - parameter3[1];
  localValue_8 = doublePointer2[2] - parameter3[2];
  floatValue3 = (long double)Vec3d_Length(&localValue_18);
  floatValue3 = (floatValue3 - (long double)parameter4) - (long double)*(float *)(parameter1 + 0xc);
  floatValue1 = (float)floatValue3;
  if (floatValue3 < (long double)0.0) {
    return (long double)*(float *)(parameter1 + 8);
  }
  if (floatValue1 < *(float *)(parameter1 + 0x10)) {
    return (((long double)*(float *)(parameter1 + 0x10) - (long double)floatValue1) *
           (long double)*(float *)(parameter1 + 8)) / (long double)*(float *)(parameter1 + 0x10);
  }
  return (long double)0.0;
}
