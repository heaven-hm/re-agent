/*
 * Project I.G.I. (2000) - decompiled function 004FC8E0
 *
 * Name      : Body_ApplyImpulse
 * Module    : human
 * Signature : void Body_ApplyImpulse(Body * body, const float * floatPtr, const float * floatPtr2, const float * floatPtr3, float floatValue, float floatValue15, float floatValue16)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_ApplyImpulse(Body * body, const float * floatPtr, const float * floatPtr2, const float * floatPtr3, float floatValue, float floatValue15, float floatValue16)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(body));
  float * matrix = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * num = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * result = (float *)igi_ptr((uintptr_t)(floatPtr3));
  double dot = (double)(floatValue);
  uint32_t unused = (uint32_t)(floatValue15);
  double bounce = (double)(floatValue16);
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  floatValue10 = *(float *)(valueB + 4);
  Matrix_SetScale((Matrix *)(uintptr_t)(&localVar_28), (float)(*(uint32_t *)(valueB + 0xc)), (float)(*(uint32_t *)(valueB + 0x10)), (float)(*(uint32_t *)(valueB + 0x14)));
  floatValue2 = result[1] * num[2] - num[1] * result[2];
  floatValue5 = -(*result * num[2] - *num * result[2]);
  floatValue6 = num[1] * *result - *num * result[1];
  floatValue4 = floatValue5 * matrix[3] + floatValue6 * matrix[6] + floatValue2 * *matrix;
  floatValue3 = floatValue5 * matrix[4] + floatValue6 * matrix[7] + floatValue2 * matrix[1];
  floatValue2 = floatValue5 * matrix[5] + floatValue6 * matrix[8] + floatValue2 * matrix[2];
  floatValue6 = localVar_28 * floatValue4 + localVar_24 * floatValue3 + localVar_20 * floatValue2;
  floatValue5 = localVar_1c * floatValue4 + localVar_18 * floatValue3 + localVar_14 * floatValue2;
  floatValue2 = localVar_10 * floatValue4 + localVar_c * floatValue3 + floatValue2 * localVar_8;
  floatValue4 = floatValue2 * matrix[2] + floatValue6 * *matrix + floatValue5 * matrix[1];
  floatValue3 = floatValue2 * matrix[5] + floatValue6 * matrix[3] + floatValue5 * matrix[4];
  floatValue2 = floatValue2 * matrix[8] + floatValue6 * matrix[6] + floatValue5 * matrix[7];
  floatValue11 = -((bounce + 1.0) * dot) /
           ((floatValue4 * result[1] - floatValue3 * *result) * num[2] +
            (floatValue3 * result[2] - floatValue2 * result[1]) * *num +
            -(floatValue4 * result[2] - floatValue2 * *result) * num[1] + floatValue10);
  floatValue12 = *num * floatValue11;
  floatValue13 = num[1] * floatValue11;
  floatValue11 = num[2] * floatValue11;
  floatValue7 = floatValue11 * result[1] - floatValue13 * result[2];
  floatValue8 = -(floatValue11 * *result - floatValue12 * result[2]);
  floatValue9 = floatValue13 * *result - floatValue12 * result[1];
  floatValue10 = matrix[7];
  floatValue2 = matrix[4];
  floatValue3 = matrix[1];
  floatValue4 = matrix[2];
  floatValue5 = matrix[8];
  floatValue6 = matrix[5];
  floatValue14 = floatValue7 * *matrix + floatValue8 * matrix[3] + floatValue9 * matrix[6] + *(float *)(valueB + 0x30);
  *(float *)(valueB + 0x30) = floatValue14;
  floatValue2 = floatValue7 * floatValue3 + floatValue8 * floatValue2 + floatValue9 * floatValue10 + *(float *)(valueB + 0x34);
  *(float *)(valueB + 0x34) = floatValue2;
  floatValue10 = floatValue8 * floatValue6 + floatValue9 * floatValue5 + floatValue7 * floatValue4 + *(float *)(valueB + 0x38);
  *(float *)(valueB + 0x38) = floatValue10;
  floatPtr1 = (float *)(valueB + 0x48);
  *floatPtr1 = floatValue14 * localVar_28 + floatValue2 * localVar_24 + floatValue10 * localVar_20;
  *(float *)(valueB + 0x4c) = floatValue14 * localVar_1c + floatValue2 * localVar_18 + floatValue10 * localVar_14;
  *(float *)(valueB + 0x50) = floatValue14 * localVar_10 + floatValue2 * localVar_c + floatValue10 * localVar_8;
  floatValue10 = matrix[4];
  floatValue2 = matrix[5];
  floatValue3 = *floatPtr1;
  floatValue4 = matrix[3];
  floatValue5 = matrix[7];
  floatValue6 = *(float *)(valueB + 0x4c);
  floatValue7 = matrix[8];
  floatValue8 = *floatPtr1;
  floatValue9 = matrix[6];
  *floatPtr1 = matrix[2] * *(float *)(valueB + 0x50) +
            *matrix * *floatPtr1 + matrix[1] * *(float *)(valueB + 0x4c);
  *(float *)(valueB + 0x4c) =
       floatValue3 * floatValue4 + *(float *)(valueB + 0x50) * floatValue2 + floatValue10 * *(float *)(valueB + 0x4c);
  *(float *)(valueB + 0x50) = floatValue8 * floatValue9 + *(float *)(valueB + 0x50) * floatValue7 + floatValue5 * floatValue6;
  *(float *)(valueB + 0x18) = *(float *)(valueB + 0x18) + floatValue12 * *(float *)(valueB + 4);
  *(float *)(valueB + 0x1c) = *(float *)(valueB + 0x1c) + floatValue13 * *(float *)(valueB + 4);
  *(float *)(valueB + 0x20) = *(float *)(valueB + 0x20) + floatValue11 * *(float *)(valueB + 4);
  Body_Update((Body *)(uintptr_t)(valueB));
  return;

}
