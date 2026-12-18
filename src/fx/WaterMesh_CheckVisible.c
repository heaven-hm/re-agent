/*
 * Project I.G.I. (2000) - decompiled function 0052FE60
 *
 * Name      : WaterMesh_CheckVisible
 * Module    : fx
 * Signature : void WaterMesh_CheckVisible(WaterMesh * waterMesh, WaterNode * waterNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_CheckVisible(WaterMesh * waterMesh, WaterNode * waterNode)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  double * num = (double *)igi_ptr((uintptr_t)(waterNode));
  float floatValue1;
  long double floatValue2;
  float localVar_24;
  float stackFloat_20;
  float localVar_1c;
  double localVar_10;
  double localVar_8;

  floatValue2 = (long double)(*(uint32_t *)(num + 4) >> 1);
  localVar_10 = (double)(floatValue2 + (long double)num[1]);
  localVar_8 = (double)*(float *)(weight + 0x4a94);
  localVar_24 = (float)((floatValue2 + (long double)*num) - (long double)*(double *)(weight + 0x4870));
  stackFloat_20 = (float)((long double)localVar_10 - (long double)*(double *)(weight + 0x4878));
  localVar_1c = *(float *)(weight + 0x4a94) - (float)*(double *)(weight + 0x4880);
  if ((floatValue2 <= ABS((long double)localVar_24)) || (floatValue2 <= ABS((long double)stackFloat_20))) {
    if ((localVar_24 != 0.0) || ((stackFloat_20 != 0.0 || (localVar_1c != 0.0)))) {
      floatValue1 = 1.0 / SQRT(localVar_1c * localVar_1c + stackFloat_20 * stackFloat_20 + localVar_24 * localVar_24);
      localVar_24 = localVar_24 * floatValue1;
      stackFloat_20 = stackFloat_20 * floatValue1;
      localVar_1c = localVar_1c * floatValue1;
    }
    floatValue2 = (long double)Vec3_Angle(&localVar_24,weight + 0x4a48);
    if ((long double)1.7278761 < ABS(floatValue2)) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x24)) = 0;
      return;
    }
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x24)) = 1;
  return;

}
