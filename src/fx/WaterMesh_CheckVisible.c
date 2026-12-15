/*
 * Project I.G.I. (2000) - decompiled function 0052FE60
 *
 * Name      : WaterMesh_CheckVisible
 * Module    : fx
 * Signature : void WaterMesh_CheckVisible(int32_t parameter1,double *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_CheckVisible(int32_t parameter1,double *parameter2)
{
  float floatValue1;
  long double floatValue2;
  float localValue_24;
  float stackFloatValue_20;
  float localValue_1c;
  double localValue_10;
  double localValue_8;

  floatValue2 = (long double)(*(uint32_t *)(parameter2 + 4) >> 1);
  localValue_10 = (double)(floatValue2 + (long double)parameter2[1]);
  localValue_8 = (double)*(float *)(parameter1 + 0x4a94);
  localValue_24 = (float)((floatValue2 + (long double)*parameter2) - (long double)*(double *)(parameter1 + 0x4870));
  stackFloatValue_20 = (float)((long double)localValue_10 - (long double)*(double *)(parameter1 + 0x4878));
  localValue_1c = *(float *)(parameter1 + 0x4a94) - (float)*(double *)(parameter1 + 0x4880);
  if ((floatValue2 <= ABS((long double)localValue_24)) || (floatValue2 <= ABS((long double)stackFloatValue_20))) {
    if ((localValue_24 != 0.0) || ((stackFloatValue_20 != 0.0 || (localValue_1c != 0.0)))) {
      floatValue1 = 1.0 / SQRT(localValue_1c * localValue_1c + stackFloatValue_20 * stackFloatValue_20 + localValue_24 * localValue_24);
      localValue_24 = localValue_24 * floatValue1;
      stackFloatValue_20 = stackFloatValue_20 * floatValue1;
      localValue_1c = localValue_1c * floatValue1;
    }
    floatValue2 = (long double)Vec3_Angle(&localValue_24,parameter1 + 0x4a48);
    if ((long double)1.7278761 < ABS(floatValue2)) {
      *(uint32_t *)((int32_t)parameter2 + 0x24) = 0;
      return;
    }
  }
  *(uint32_t *)((int32_t)parameter2 + 0x24) = 1;
  return;
}
