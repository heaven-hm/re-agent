/*
 * Project I.G.I. (2000) - decompiled function 004EC6A0
 *
 * Name      : Body_Integrate
 * Module    : human
 * Signature : int Body_Integrate(Body * body, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int Body_Integrate(Body * body, float * floatPtr)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(body));
  float * matrix = (float *)igi_ptr((uintptr_t)(floatPtr));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  uint32_t uintValue10;
  float * floatPtr11;
  float * floatPtr12;
  int32_t intValue13;
  uint32_t uintValue14;
  float localVar_88 [5];
  float localVar_74;
  float localVar_70;
  float localVar_6c [5];
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  localVar_70 = 0.0;
  floatValue5 = matrix[4] + *matrix + matrix[8];
  if (floatValue5 <= 0.0) {
    localVar_6c[0] = 1.4013e-45;
    localVar_6c[1] = 2.8026e-45;
    localVar_6c[2] = 0.0;
    uintValue10 = (uint32_t)(*matrix < matrix[4]);
    if (matrix[uintValue10 * 4] < matrix[8]) {
      uintValue10 = 2;
    }
    floatValue5 = localVar_6c[uintValue10];
    floatValue1 = localVar_6c[(int32_t)floatValue5];
    floatValue2 = SQRT(((matrix[uintValue10 * 4] - matrix[(int32_t)floatValue5 * 4]) - matrix[(int32_t)floatValue1 * 4]) + 1.0);
    localVar_88[uintValue10] = floatValue2 * 0.5;
    if (floatValue2 != 0.0) {
      floatValue2 = 0.5 / floatValue2;
    }
    localVar_88[(int32_t)floatValue5] =
         (matrix[(int32_t)floatValue5 * 3 + uintValue10] + matrix[uintValue10 * 3 + (int32_t)floatValue5]) * floatValue2;
    localVar_88[(int32_t)floatValue1] =
         (matrix[uintValue10 + (int32_t)floatValue1 * 3] + matrix[uintValue10 * 3 + (int32_t)floatValue1]) * floatValue2;
    localVar_88[3] = -((matrix[(int32_t)floatValue5 * 3 + (int32_t)floatValue1] - matrix[(int32_t)floatValue1 * 3 + (int32_t)floatValue5]) *
                   floatValue2);
  }
  else {
    floatValue5 = SQRT(floatValue5 + 1.0);
    localVar_88[3] = floatValue5 * 0.5;
    floatValue5 = 0.5 / floatValue5;
    localVar_88[0] = -((matrix[5] - matrix[7]) * floatValue5);
    localVar_88[1] = -((matrix[6] - matrix[2]) * floatValue5);
    localVar_88[2] = -((matrix[1] - matrix[3]) * floatValue5);
  }
  uintValue14 = 0;
  intValue13 = *(int32_t *)(valueB + 0x5c);
  *(int32_t *)(valueB + 0x60) = intValue13;
  if (0 < intValue13) {
    floatPtr12 = *(float **)(valueB + 0x54);
    localVar_50 = 0.0;
    localVar_38 = 0.0;
    floatValue5 = 0.0;
    localVar_6c[1] = 0.0;
    localVar_6c[2] = 0.0;
    localVar_34 = 0.0;
    floatPtr11 = floatPtr12 + 4;
    do {
      localVar_38 = localVar_38 + *floatPtr12;
      localVar_34 = localVar_34 + floatPtr11[-3];
      localVar_50 = localVar_50 + floatPtr11[-2];
      if ((((floatPtr11[-1] != 0.0) || (*floatPtr11 != 0.0)) || (floatPtr11[1] != 0.0)) &&
         (((*floatPtr12 != 0.0 || (floatPtr11[-3] != 0.0)) || (floatPtr11[-2] != 0.0)))) {
        localVar_30 = floatPtr11[-3] * floatPtr11[-1] - *floatPtr12 * *floatPtr11;
        floatValue5 = (floatPtr11[-2] * *floatPtr11 - floatPtr11[1] * floatPtr11[-3]) + floatValue5;
        localVar_6c[1] = -(floatPtr11[-2] * floatPtr11[-1] - *floatPtr12 * floatPtr11[1]) + localVar_6c[1];
        localVar_6c[2] = localVar_30 + localVar_6c[2];
      }
      floatPtr12 = floatPtr12 + 6;
      floatPtr11 = floatPtr11 + 6;
      intValue13 = intValue13 + -1;
    } while (intValue13 != 0);
    *(float *)(valueB + 0x3c) = localVar_38;
    floatValue1 = *(float *)(valueB + 4);
    localVar_38 = floatValue1 * localVar_38;
    *(float *)(valueB + 0x40) = localVar_34;
    *(float *)(valueB + 0x44) = localVar_50;
    localVar_34 = floatValue1 * localVar_34;
    floatValue1 = floatValue1 * localVar_50;
    localVar_58 = localVar_38 * *matrix + localVar_34 * matrix[1] + floatValue1 * matrix[2];
    localVar_54 = localVar_34 * matrix[4] + localVar_38 * matrix[3] + floatValue1 * matrix[5];
    floatValue2 = matrix[7];
    floatValue3 = matrix[6];
    floatValue4 = matrix[8];
    *(uint32_t *)(valueB + 0x5c) = 0;
    *(float *)(valueB + 0x18) = localVar_58 + *(float *)(valueB + 0x18);
    *(float *)(valueB + 0x1c) = localVar_54 + *(float *)(valueB + 0x1c);
    *(float *)(valueB + 0x20) =
         floatValue1 * floatValue4 + localVar_38 * floatValue3 + localVar_34 * floatValue2 + *(float *)(valueB + 0x20);
    *(float *)(valueB + 0x30) = floatValue5 + *(float *)(valueB + 0x30);
    *(float *)(valueB + 0x34) = localVar_6c[1] + *(float *)(valueB + 0x34);
    *(float *)(valueB + 0x38) = localVar_6c[2] + *(float *)(valueB + 0x38);
  }
  if (((*(float *)(valueB + 0x30) != 0.0) || (*(float *)(valueB + 0x34) != 0.0)) ||
     (*(float *)(valueB + 0x38) != 0.0)) {
    Matrix_SetScale((Matrix *)(uintptr_t)(&localVar_28), (float)(*(uint32_t *)(valueB + 0xc)), (float)(*(uint32_t *)(valueB + 0x10)), (float)(*(uint32_t *)(valueB + 0x14)));
    floatPtr11 = (float *)(valueB + 0x48);
    *floatPtr11 = localVar_28 * *(float *)(valueB + 0x30) +
               localVar_24 * *(float *)(valueB + 0x34) + localVar_20 * *(float *)(valueB + 0x38);
    *(float *)(valueB + 0x4c) =
         localVar_1c * *(float *)(valueB + 0x30) +
         localVar_18 * *(float *)(valueB + 0x34) + localVar_14 * *(float *)(valueB + 0x38);
    *(float *)(valueB + 0x50) =
         localVar_10 * *(float *)(valueB + 0x30) +
         localVar_c * *(float *)(valueB + 0x34) + localVar_8 * *(float *)(valueB + 0x38);
    localVar_6c[0] = *(float *)(valueB + 0x50) * matrix[2] +
                  *matrix * *floatPtr11 + *(float *)(valueB + 0x4c) * matrix[1];
    floatValue5 = matrix[3];
    floatValue1 = *floatPtr11;
    floatValue2 = matrix[5];
    floatValue3 = matrix[4];
    floatValue4 = matrix[7];
    floatValue6 = *(float *)(valueB + 0x4c);
    floatValue7 = matrix[8];
    floatValue8 = *floatPtr11;
    floatValue9 = matrix[6];
    *floatPtr11 = localVar_6c[0];
    *(float *)(valueB + 0x4c) =
         *(float *)(valueB + 0x4c) * floatValue3 + *(float *)(valueB + 0x50) * floatValue2 + floatValue5 * floatValue1;
    *(float *)(valueB + 0x50) = floatValue8 * floatValue9 + *(float *)(valueB + 0x50) * floatValue7 + floatValue4 * floatValue6;
    floatValue5 = *floatPtr11 * 0.5;
    floatValue4 = *(float *)(valueB + 0x4c) * 0.5;
    floatValue3 = *(float *)(valueB + 0x50) * 0.5;
    localVar_6c[3] = (localVar_88[1] + localVar_88[0]) * (floatValue3 + floatValue5);
    localVar_6c[2] = floatValue4 * (localVar_88[3] - localVar_88[2]);
    localVar_6c[1] = -floatValue4 * (localVar_88[2] + localVar_88[3]);
    floatValue2 = localVar_6c[1] + localVar_6c[2] + localVar_6c[3];
    floatValue1 = ((localVar_88[0] - localVar_88[1]) * (floatValue3 - floatValue5) + floatValue2) * 0.5;
    localVar_6c[1] = (floatValue1 + -floatValue5 * (localVar_88[2] + localVar_88[1])) - localVar_6c[1];
    localVar_6c[2] = (floatValue1 + (localVar_88[3] - localVar_88[0]) * (floatValue3 + floatValue4)) - localVar_6c[2];
    localVar_6c[3] = (floatValue1 + (localVar_88[1] - localVar_88[2]) * (floatValue3 - floatValue4)) - localVar_6c[3];
    localVar_88[0] = ((floatValue5 * (localVar_88[0] + localVar_88[3]) + floatValue1) - floatValue2) + localVar_88[0];
    localVar_88[1] = localVar_6c[1] + localVar_88[1];
    localVar_88[2] = localVar_6c[2] + localVar_88[2];
    floatValue5 = localVar_6c[3] + localVar_88[3];
    floatValue1 = 1.0 / SQRT(floatValue5 * floatValue5 +
                       localVar_88[0] * localVar_88[0] +
                       localVar_88[1] * localVar_88[1] + localVar_88[2] * localVar_88[2]);
    localVar_88[0] = localVar_88[0] * floatValue1;
    localVar_88[1] = localVar_88[1] * floatValue1;
    localVar_88[2] = localVar_88[2] * floatValue1;
    floatValue5 = floatValue5 * floatValue1;
    floatValue1 = 1.0 / SQRT(floatValue5 * floatValue5 +
                       localVar_88[0] * localVar_88[0] +
                       localVar_88[1] * localVar_88[1] + localVar_88[2] * localVar_88[2]);
    localVar_88[0] = localVar_88[0] * floatValue1;
    localVar_88[1] = localVar_88[1] * floatValue1;
    localVar_88[2] = localVar_88[2] * floatValue1;
    floatValue5 = floatValue5 * floatValue1;
    localVar_2c = localVar_88[0] * localVar_88[0] + localVar_88[0] * localVar_88[0];
    matrix[9] = 0.0;
    uintValue14 = 1;
    localVar_44 = localVar_88[1] * localVar_88[0] + localVar_88[1] * localVar_88[0];
    localVar_4c = localVar_88[2] * localVar_88[0] + localVar_88[2] * localVar_88[0];
    localVar_3c = localVar_88[0] * floatValue5 + localVar_88[0] * floatValue5;
    localVar_70 = localVar_88[1] * localVar_88[1] + localVar_88[1] * localVar_88[1];
    localVar_40 = localVar_88[2] * localVar_88[1] + localVar_88[2] * localVar_88[1];
    localVar_74 = localVar_88[1] * floatValue5 + localVar_88[1] * floatValue5;
    localVar_48 = localVar_88[2] * localVar_88[2] + localVar_88[2] * localVar_88[2];
    floatValue5 = floatValue5 * localVar_88[2] + floatValue5 * localVar_88[2];
    *matrix = (1.0 - localVar_70) - localVar_48;
    matrix[1] = localVar_44 - floatValue5;
    matrix[2] = localVar_74 + localVar_4c;
    matrix[3] = floatValue5 + localVar_44;
    matrix[4] = (1.0 - localVar_2c) - localVar_48;
    matrix[5] = localVar_40 - localVar_3c;
    matrix[6] = localVar_4c - localVar_74;
    matrix[7] = localVar_40 + localVar_3c;
    matrix[8] = (1.0 - localVar_2c) - localVar_70;
  }
  Body_Update((Body *)(uintptr_t)(valueB));
  return (int)(uintValue14);

}
