/*
 * Project I.G.I. (2000) - decompiled function 0052DAE0
 *
 * Name      : WaterMesh_GetVertex
 * Module    : fx
 * Signature : void WaterMesh_GetVertex(int32_t parameter1,int32_t parameter2,double *parameter3)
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

void WaterMesh_GetVertex(int32_t parameter1,int32_t parameter2,double *parameter3)
{
  uint32_t unsignedValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  int32_t localValue_8;

  localValue_8 = (int32_t)(int64_t)ROUND(ABS(*parameter3) / (double)*(float *)(parameter1 + 0x4a88));
  integerValue4 = localValue_8 % 5;
  localValue_8 = (int32_t)(int64_t)ROUND(ABS(parameter3[1]) / (double)*(float *)(parameter1 + 0x4a88));
  integerValue4 = localValue_8 % 5 + integerValue4 * 4 + integerValue4;
  floatValue5 = (((((long double)*parameter3 + (long double)*(double *)(integerValue4 * 0x10 + 0x48b8 + parameter1)) *
             (long double)*(double *)(parameter1 + 0x48a8) +
            ((long double)parameter3[1] + (long double)*(double *)((integerValue4 + 0x48c) * 0x10 + parameter1)) *
            (long double)*(double *)(parameter1 + 0x48b0)) - (long double)*(float *)(parameter1 + 0x4a8c)) /
          (long double)*(float *)(parameter1 + 0x4a84)) * (long double)6.2831855;
  floatValue6 = (long double)fsin(floatValue5);
  floatValue7 = (floatValue6 + (long double)1.0) * (long double)*(float *)(parameter1 + 0x4a80) +
          (long double)*(float *)(parameter1 + 0x4a94);
  *(uint32_t *)(parameter2 + 8) = *(uint32_t *)parameter3;
  *(uint32_t *)(parameter2 + 0xc) = *(uint32_t *)((int32_t)parameter3 + 4);
  *(uint32_t *)(parameter2 + 0x10) = *(uint32_t *)(parameter3 + 1);
  unsignedValue1 = *(uint32_t *)((int32_t)parameter3 + 0xc);
  *(double *)(parameter2 + 0x18) = (double)floatValue7;
  *(uint32_t *)(parameter2 + 0x14) = unsignedValue1;
  *(double *)(parameter2 + 0x60) = (double)((long double)parameter3[2] - floatValue7);
  floatValue5 = (long double)fcos(floatValue5);
  floatValue2 = 1.0 - (float)ABS(floatValue6);
  floatValue3 = (float)*(double *)(parameter1 + 0x4888) * floatValue2 * *(float *)(parameter1 + 0x4a98);
  if (floatValue5 <= (long double)0.0) {
    *(float *)(parameter2 + 0x38) = floatValue3;
    floatValue2 = (float)*(double *)(parameter1 + 0x4890) * floatValue2 * *(float *)(parameter1 + 0x4a98);
  }
  else {
    *(float *)(parameter2 + 0x38) = -floatValue3;
    floatValue2 = -((float)*(double *)(parameter1 + 0x4890) * floatValue2 * *(float *)(parameter1 + 0x4a98));
  }
  *(float *)(parameter2 + 0x3c) = floatValue2;
  floatValue2 = ((float)ABS(floatValue6) + 1.0) * 0.5;
  *(float *)(parameter2 + 0x40) = floatValue2;
  if (((*(float *)(parameter2 + 0x38) != 0.0) || (*(float *)(parameter2 + 0x3c) != 0.0)) || (floatValue2 != 0.0)
     ) {
    floatValue3 = 1.0 / SQRT(*(float *)(parameter2 + 0x3c) * *(float *)(parameter2 + 0x3c) +
                       *(float *)(parameter2 + 0x38) * *(float *)(parameter2 + 0x38) + floatValue2 * floatValue2);
    *(float *)(parameter2 + 0x38) = *(float *)(parameter2 + 0x38) * floatValue3;
    *(float *)(parameter2 + 0x3c) = *(float *)(parameter2 + 0x3c) * floatValue3;
    *(float *)(parameter2 + 0x40) = floatValue2 * floatValue3;
  }
  *(uint32_t *)(parameter2 + 0x4c) = *(uint32_t *)(globalData_00a44344 + 0xd64);
  unsignedValue1 = *(uint32_t *)(globalData_00a44344 + 0xd3c);
  *(uint32_t *)(parameter2 + 0x58) = 1;
  *(uint32_t *)(parameter2 + 0x50) = unsignedValue1;
  return;
}
