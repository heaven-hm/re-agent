/*
 * Project I.G.I. (2000) - decompiled function 0052DAE0
 *
 * Name      : WaterMesh_GetVertex
 * Module    : fx
 * Signature : void WaterMesh_GetVertex(WaterMesh * waterMesh, WaterVertex * waterVertex, const Vec3d * pos)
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

void WaterMesh_GetVertex(WaterMesh * waterMesh, WaterVertex * waterVertex, const Vec3d * pos)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  int32_t out = (int32_t)igi_guest_addr((const void *)(waterVertex));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  uint32_t uintValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  int32_t localVar_8;

  localVar_8 = (int32_t)(int64_t)ROUND(ABS(*position) / (double)*(float *)(weight + 0x4a88));
  intValue4 = localVar_8 % 5;
  localVar_8 = (int32_t)(int64_t)ROUND(ABS(position[1]) / (double)*(float *)(weight + 0x4a88));
  intValue4 = localVar_8 % 5 + intValue4 * 4 + intValue4;
  floatValue5 = (((((long double)*position + (long double)*(double *)(intValue4 * 0x10 + 0x48b8 + weight)) *
             (long double)*(double *)(weight + 0x48a8) +
            ((long double)position[1] + (long double)*(double *)((intValue4 + 0x48c) * 0x10 + weight)) *
            (long double)*(double *)(weight + 0x48b0)) - (long double)*(float *)(weight + 0x4a8c)) /
          (long double)*(float *)(weight + 0x4a84)) * (long double)6.2831855;
  floatValue6 = (long double)fsin(floatValue5);
  floatValue7 = (floatValue6 + (long double)1.0) * (long double)*(float *)(weight + 0x4a80) +
          (long double)*(float *)(weight + 0x4a94);
  *(uint32_t *)(out + 8) = *(uint32_t *)position;
  *(uint32_t *)(out + 0xc) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 4));
  *(uint32_t *)(out + 0x10) = *(uint32_t *)(position + 1);
  uintValue1 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0xc));
  *(double *)(out + 0x18) = (double)floatValue7;
  *(uint32_t *)(out + 0x14) = uintValue1;
  *(double *)(out + 0x60) = (double)((long double)position[2] - floatValue7);
  floatValue5 = (long double)fcos(floatValue5);
  floatValue2 = 1.0 - (float)ABS(floatValue6);
  floatValue3 = (float)*(double *)(weight + 0x4888) * floatValue2 * *(float *)(weight + 0x4a98);
  if (floatValue5 <= (long double)0.0) {
    *(float *)(out + 0x38) = floatValue3;
    floatValue2 = (float)*(double *)(weight + 0x4890) * floatValue2 * *(float *)(weight + 0x4a98);
  }
  else {
    *(float *)(out + 0x38) = -floatValue3;
    floatValue2 = -((float)*(double *)(weight + 0x4890) * floatValue2 * *(float *)(weight + 0x4a98));
  }
  *(float *)(out + 0x3c) = floatValue2;
  floatValue2 = ((float)ABS(floatValue6) + 1.0) * 0.5;
  *(float *)(out + 0x40) = floatValue2;
  if (((*(float *)(out + 0x38) != 0.0) || (*(float *)(out + 0x3c) != 0.0)) || (floatValue2 != 0.0)
     ) {
    floatValue3 = 1.0 / SQRT(*(float *)(out + 0x3c) * *(float *)(out + 0x3c) +
                       *(float *)(out + 0x38) * *(float *)(out + 0x38) + floatValue2 * floatValue2);
    *(float *)(out + 0x38) = *(float *)(out + 0x38) * floatValue3;
    *(float *)(out + 0x3c) = *(float *)(out + 0x3c) * floatValue3;
    *(float *)(out + 0x40) = floatValue2 * floatValue3;
  }
  *(uint32_t *)(out + 0x4c) = *(uint32_t *)(globalData_00a44344 + 0xd64);
  uintValue1 = *(uint32_t *)(globalData_00a44344 + 0xd3c);
  *(uint32_t *)(out + 0x58) = 1;
  *(uint32_t *)(out + 0x50) = uintValue1;
  return;

}
