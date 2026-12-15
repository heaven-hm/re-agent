/*
 * Project I.G.I. (2000) - decompiled function 004EC6A0
 *
 * Name      : Body_Integrate
 * Module    : human
 * Signature : uint32_t Body_Integrate(int32_t parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_Integrate(int32_t parameter1,float *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  uint32_t unsignedValue10;
  float *floatPointer11;
  float *floatPointer12;
  int32_t integerValue13;
  uint32_t unsignedValue14;
  float localValue_88 [5];
  float localValue_74;
  float localValue_70;
  float localValue_6c [5];
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  localValue_70 = 0.0;
  floatValue5 = parameter2[4] + *parameter2 + parameter2[8];
  if (floatValue5 <= 0.0) {
    localValue_6c[0] = 1.4013e-45;
    localValue_6c[1] = 2.8026e-45;
    localValue_6c[2] = 0.0;
    unsignedValue10 = (uint32_t)(*parameter2 < parameter2[4]);
    if (parameter2[unsignedValue10 * 4] < parameter2[8]) {
      unsignedValue10 = 2;
    }
    floatValue5 = localValue_6c[unsignedValue10];
    floatValue1 = localValue_6c[(int32_t)floatValue5];
    floatValue2 = SQRT(((parameter2[unsignedValue10 * 4] - parameter2[(int32_t)floatValue5 * 4]) - parameter2[(int32_t)floatValue1 * 4]) + 1.0);
    localValue_88[unsignedValue10] = floatValue2 * 0.5;
    if (floatValue2 != 0.0) {
      floatValue2 = 0.5 / floatValue2;
    }
    localValue_88[(int32_t)floatValue5] =
         (parameter2[(int32_t)floatValue5 * 3 + unsignedValue10] + parameter2[unsignedValue10 * 3 + (int32_t)floatValue5]) * floatValue2;
    localValue_88[(int32_t)floatValue1] =
         (parameter2[unsignedValue10 + (int32_t)floatValue1 * 3] + parameter2[unsignedValue10 * 3 + (int32_t)floatValue1]) * floatValue2;
    localValue_88[3] = -((parameter2[(int32_t)floatValue5 * 3 + (int32_t)floatValue1] - parameter2[(int32_t)floatValue1 * 3 + (int32_t)floatValue5]) *
                   floatValue2);
  }
  else {
    floatValue5 = SQRT(floatValue5 + 1.0);
    localValue_88[3] = floatValue5 * 0.5;
    floatValue5 = 0.5 / floatValue5;
    localValue_88[0] = -((parameter2[5] - parameter2[7]) * floatValue5);
    localValue_88[1] = -((parameter2[6] - parameter2[2]) * floatValue5);
    localValue_88[2] = -((parameter2[1] - parameter2[3]) * floatValue5);
  }
  unsignedValue14 = 0;
  integerValue13 = *(int32_t *)(parameter1 + 0x5c);
  *(int32_t *)(parameter1 + 0x60) = integerValue13;
  if (0 < integerValue13) {
    floatPointer12 = *(float **)(parameter1 + 0x54);
    localValue_50 = 0.0;
    localValue_38 = 0.0;
    floatValue5 = 0.0;
    localValue_6c[1] = 0.0;
    localValue_6c[2] = 0.0;
    localValue_34 = 0.0;
    floatPointer11 = floatPointer12 + 4;
    do {
      localValue_38 = localValue_38 + *floatPointer12;
      localValue_34 = localValue_34 + floatPointer11[-3];
      localValue_50 = localValue_50 + floatPointer11[-2];
      if ((((floatPointer11[-1] != 0.0) || (*floatPointer11 != 0.0)) || (floatPointer11[1] != 0.0)) &&
         (((*floatPointer12 != 0.0 || (floatPointer11[-3] != 0.0)) || (floatPointer11[-2] != 0.0)))) {
        localValue_30 = floatPointer11[-3] * floatPointer11[-1] - *floatPointer12 * *floatPointer11;
        floatValue5 = (floatPointer11[-2] * *floatPointer11 - floatPointer11[1] * floatPointer11[-3]) + floatValue5;
        localValue_6c[1] = -(floatPointer11[-2] * floatPointer11[-1] - *floatPointer12 * floatPointer11[1]) + localValue_6c[1];
        localValue_6c[2] = localValue_30 + localValue_6c[2];
      }
      floatPointer12 = floatPointer12 + 6;
      floatPointer11 = floatPointer11 + 6;
      integerValue13 = integerValue13 + -1;
    } while (integerValue13 != 0);
    *(float *)(parameter1 + 0x3c) = localValue_38;
    floatValue1 = *(float *)(parameter1 + 4);
    localValue_38 = floatValue1 * localValue_38;
    *(float *)(parameter1 + 0x40) = localValue_34;
    *(float *)(parameter1 + 0x44) = localValue_50;
    localValue_34 = floatValue1 * localValue_34;
    floatValue1 = floatValue1 * localValue_50;
    localValue_58 = localValue_38 * *parameter2 + localValue_34 * parameter2[1] + floatValue1 * parameter2[2];
    localValue_54 = localValue_34 * parameter2[4] + localValue_38 * parameter2[3] + floatValue1 * parameter2[5];
    floatValue2 = parameter2[7];
    floatValue3 = parameter2[6];
    floatValue4 = parameter2[8];
    *(uint32_t *)(parameter1 + 0x5c) = 0;
    *(float *)(parameter1 + 0x18) = localValue_58 + *(float *)(parameter1 + 0x18);
    *(float *)(parameter1 + 0x1c) = localValue_54 + *(float *)(parameter1 + 0x1c);
    *(float *)(parameter1 + 0x20) =
         floatValue1 * floatValue4 + localValue_38 * floatValue3 + localValue_34 * floatValue2 + *(float *)(parameter1 + 0x20);
    *(float *)(parameter1 + 0x30) = floatValue5 + *(float *)(parameter1 + 0x30);
    *(float *)(parameter1 + 0x34) = localValue_6c[1] + *(float *)(parameter1 + 0x34);
    *(float *)(parameter1 + 0x38) = localValue_6c[2] + *(float *)(parameter1 + 0x38);
  }
  if (((*(float *)(parameter1 + 0x30) != 0.0) || (*(float *)(parameter1 + 0x34) != 0.0)) ||
     (*(float *)(parameter1 + 0x38) != 0.0)) {
    Matrix_SetScale(&localValue_28,*(uint32_t *)(parameter1 + 0xc),*(uint32_t *)(parameter1 + 0x10),
                *(uint32_t *)(parameter1 + 0x14));
    floatPointer11 = (float *)(parameter1 + 0x48);
    *floatPointer11 = localValue_28 * *(float *)(parameter1 + 0x30) +
               localValue_24 * *(float *)(parameter1 + 0x34) + localValue_20 * *(float *)(parameter1 + 0x38);
    *(float *)(parameter1 + 0x4c) =
         localValue_1c * *(float *)(parameter1 + 0x30) +
         localValue_18 * *(float *)(parameter1 + 0x34) + localValue_14 * *(float *)(parameter1 + 0x38);
    *(float *)(parameter1 + 0x50) =
         localValue_10 * *(float *)(parameter1 + 0x30) +
         localValue_c * *(float *)(parameter1 + 0x34) + localValue_8 * *(float *)(parameter1 + 0x38);
    localValue_6c[0] = *(float *)(parameter1 + 0x50) * parameter2[2] +
                  *parameter2 * *floatPointer11 + *(float *)(parameter1 + 0x4c) * parameter2[1];
    floatValue5 = parameter2[3];
    floatValue1 = *floatPointer11;
    floatValue2 = parameter2[5];
    floatValue3 = parameter2[4];
    floatValue4 = parameter2[7];
    floatValue6 = *(float *)(parameter1 + 0x4c);
    floatValue7 = parameter2[8];
    floatValue8 = *floatPointer11;
    floatValue9 = parameter2[6];
    *floatPointer11 = localValue_6c[0];
    *(float *)(parameter1 + 0x4c) =
         *(float *)(parameter1 + 0x4c) * floatValue3 + *(float *)(parameter1 + 0x50) * floatValue2 + floatValue5 * floatValue1;
    *(float *)(parameter1 + 0x50) = floatValue8 * floatValue9 + *(float *)(parameter1 + 0x50) * floatValue7 + floatValue4 * floatValue6;
    floatValue5 = *floatPointer11 * 0.5;
    floatValue4 = *(float *)(parameter1 + 0x4c) * 0.5;
    floatValue3 = *(float *)(parameter1 + 0x50) * 0.5;
    localValue_6c[3] = (localValue_88[1] + localValue_88[0]) * (floatValue3 + floatValue5);
    localValue_6c[2] = floatValue4 * (localValue_88[3] - localValue_88[2]);
    localValue_6c[1] = -floatValue4 * (localValue_88[2] + localValue_88[3]);
    floatValue2 = localValue_6c[1] + localValue_6c[2] + localValue_6c[3];
    floatValue1 = ((localValue_88[0] - localValue_88[1]) * (floatValue3 - floatValue5) + floatValue2) * 0.5;
    localValue_6c[1] = (floatValue1 + -floatValue5 * (localValue_88[2] + localValue_88[1])) - localValue_6c[1];
    localValue_6c[2] = (floatValue1 + (localValue_88[3] - localValue_88[0]) * (floatValue3 + floatValue4)) - localValue_6c[2];
    localValue_6c[3] = (floatValue1 + (localValue_88[1] - localValue_88[2]) * (floatValue3 - floatValue4)) - localValue_6c[3];
    localValue_88[0] = ((floatValue5 * (localValue_88[0] + localValue_88[3]) + floatValue1) - floatValue2) + localValue_88[0];
    localValue_88[1] = localValue_6c[1] + localValue_88[1];
    localValue_88[2] = localValue_6c[2] + localValue_88[2];
    floatValue5 = localValue_6c[3] + localValue_88[3];
    floatValue1 = 1.0 / SQRT(floatValue5 * floatValue5 +
                       localValue_88[0] * localValue_88[0] +
                       localValue_88[1] * localValue_88[1] + localValue_88[2] * localValue_88[2]);
    localValue_88[0] = localValue_88[0] * floatValue1;
    localValue_88[1] = localValue_88[1] * floatValue1;
    localValue_88[2] = localValue_88[2] * floatValue1;
    floatValue5 = floatValue5 * floatValue1;
    floatValue1 = 1.0 / SQRT(floatValue5 * floatValue5 +
                       localValue_88[0] * localValue_88[0] +
                       localValue_88[1] * localValue_88[1] + localValue_88[2] * localValue_88[2]);
    localValue_88[0] = localValue_88[0] * floatValue1;
    localValue_88[1] = localValue_88[1] * floatValue1;
    localValue_88[2] = localValue_88[2] * floatValue1;
    floatValue5 = floatValue5 * floatValue1;
    localValue_2c = localValue_88[0] * localValue_88[0] + localValue_88[0] * localValue_88[0];
    parameter2[9] = 0.0;
    unsignedValue14 = 1;
    localValue_44 = localValue_88[1] * localValue_88[0] + localValue_88[1] * localValue_88[0];
    localValue_4c = localValue_88[2] * localValue_88[0] + localValue_88[2] * localValue_88[0];
    localValue_3c = localValue_88[0] * floatValue5 + localValue_88[0] * floatValue5;
    localValue_70 = localValue_88[1] * localValue_88[1] + localValue_88[1] * localValue_88[1];
    localValue_40 = localValue_88[2] * localValue_88[1] + localValue_88[2] * localValue_88[1];
    localValue_74 = localValue_88[1] * floatValue5 + localValue_88[1] * floatValue5;
    localValue_48 = localValue_88[2] * localValue_88[2] + localValue_88[2] * localValue_88[2];
    floatValue5 = floatValue5 * localValue_88[2] + floatValue5 * localValue_88[2];
    *parameter2 = (1.0 - localValue_70) - localValue_48;
    parameter2[1] = localValue_44 - floatValue5;
    parameter2[2] = localValue_74 + localValue_4c;
    parameter2[3] = floatValue5 + localValue_44;
    parameter2[4] = (1.0 - localValue_2c) - localValue_48;
    parameter2[5] = localValue_40 - localValue_3c;
    parameter2[6] = localValue_4c - localValue_74;
    parameter2[7] = localValue_40 + localValue_3c;
    parameter2[8] = (1.0 - localValue_2c) - localValue_70;
  }
  Body_Update(parameter1);
  return unsignedValue14;
}
