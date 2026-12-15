/*
 * Project I.G.I. (2000) - decompiled function 004D3A90
 *
 * Name      : BoneObj_UpdateBone
 * Module    : anim
 * Signature : void BoneObj_UpdateBone(float *parameter1,float *parameter2,float *parameter3,int32_t parameter4,int32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_UpdateBone(float *parameter1,float *parameter2,float *parameter3,int32_t parameter4,int32_t parameter5)
{
  float floatValue1;
  uint32_t unsignedValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  int32_t integerValue11;
  float *floatPointer12;
  float *floatPointer13;
  int32_t localValue_38;
  float localValue_28 [4];
  int32_t localValue_18;
  float localValue_10;
  float localValue_c;

  localValue_38 = *(int32_t *)(parameter4 + 0x80);
  *(uint32_t *)(parameter4 + 4) = *(uint32_t *)(parameter4 + 4) & 0xfff9ffff;
  if (localValue_38 == 0) {
    localValue_38 = parameter5;
  }
  localValue_28[1] = parameter1[4] * *(float *)(parameter4 + 0xc) +
                parameter1[3] * *(float *)(parameter4 + 8) + parameter1[5] * *(float *)(parameter4 + 0x10);
  localValue_28[2] = parameter1[7] * *(float *)(parameter4 + 0xc) +
                parameter1[6] * *(float *)(parameter4 + 8) + parameter1[8] * *(float *)(parameter4 + 0x10);
  *(float *)(parameter4 + 0x18) =
       *(float *)(parameter4 + 8) * *parameter1 +
       parameter1[1] * *(float *)(parameter4 + 0xc) + parameter1[2] * *(float *)(parameter4 + 0x10) + *parameter3;
  *(float *)(parameter4 + 0x1c) = localValue_28[1] + parameter3[1];
  *(float *)(parameter4 + 0x20) = localValue_28[2] + parameter3[2];
  integerValue11 = BoneObj_GetNodeOrientation(localValue_28,parameter4,localValue_38);
  if (integerValue11 == -1) {
    unsignedValue2 = *(uint32_t *)(parameter4 + 4);
    integerValue11 = BoneObj_GetNodeOrientation(localValue_28,parameter4,parameter5);
    *(uint32_t *)(parameter4 + 4) = unsignedValue2;
  }
  if (integerValue11 == 0) {
    floatPointer12 = localValue_28;
    floatPointer13 = (float *)(parameter4 + 0x60);
    for (integerValue11 = 5; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *floatPointer13 = *floatPointer12;
      floatPointer12 = floatPointer12 + 1;
      floatPointer13 = floatPointer13 + 1;
    }
    floatValue1 = localValue_28[1] - localValue_28[2];
    floatValue8 = localValue_28[3] - localValue_28[0];
    floatValue9 = (localValue_28[0] + localValue_28[1]) * (parameter2[2] + *parameter2);
    floatValue7 = (localValue_28[3] - localValue_28[2]) * (parameter2[3] + parameter2[1]);
    floatValue6 = (localValue_28[3] + localValue_28[2]) * (parameter2[3] - parameter2[1]);
    floatValue3 = floatValue6 + floatValue7 + floatValue9;
    floatValue5 = ((localValue_28[0] - localValue_28[1]) * (parameter2[2] - *parameter2) + floatValue3) * 0.5;
    localValue_28[0] = ((localValue_28[0] + localValue_28[3]) * (parameter2[3] + *parameter2) + floatValue5) - floatValue3;
    localValue_28[1] = ((localValue_28[2] + localValue_28[1]) * (parameter2[3] - *parameter2) + floatValue5) - floatValue6;
    localValue_28[2] = (floatValue5 + floatValue8 * (parameter2[2] + parameter2[1])) - floatValue7;
    localValue_18 = localValue_18 + 1 + (int32_t)parameter2[4];
    localValue_28[3] = (floatValue5 + floatValue1 * (parameter2[2] - parameter2[1])) - floatValue9;
    if (1000 < localValue_18) {
      localValue_18 = 0;
      floatValue1 = 1.0 / SQRT(localValue_28[1] * localValue_28[1] +
                         localValue_28[2] * localValue_28[2] +
                         localValue_28[3] * localValue_28[3] + localValue_28[0] * localValue_28[0]);
      localValue_28[0] = localValue_28[0] * floatValue1;
      localValue_28[1] = localValue_28[1] * floatValue1;
      localValue_28[2] = localValue_28[2] * floatValue1;
      localValue_28[3] = localValue_28[3] * floatValue1;
    }
  }
  else {
    floatValue5 = -*parameter2;
    localValue_10 = -parameter2[1];
    localValue_c = -parameter2[2];
    floatValue1 = parameter2[3];
    floatValue3 = parameter2[4];
    floatValue7 = (localValue_28[0] + localValue_28[1]) * (localValue_c + floatValue5);
    floatValue10 = (localValue_28[3] - localValue_28[2]) * (floatValue1 + localValue_10);
    floatValue6 = (localValue_28[3] + localValue_28[2]) * (floatValue1 - localValue_10);
    floatValue8 = floatValue6 + floatValue10 + floatValue7;
    floatValue9 = ((localValue_28[0] - localValue_28[1]) * (localValue_c - floatValue5) + floatValue8) * 0.5;
    floatValue8 = ((localValue_28[0] + localValue_28[3]) * (floatValue1 + floatValue5) + floatValue9) - floatValue8;
    *(float *)(parameter4 + 0x60) = floatValue8;
    floatValue6 = ((localValue_28[2] + localValue_28[1]) * (floatValue1 - floatValue5) + floatValue9) - floatValue6;
    *(float *)(parameter4 + 100) = floatValue6;
    floatValue10 = ((localValue_28[3] - localValue_28[0]) * (localValue_c + localValue_10) + floatValue9) - floatValue10;
    *(float *)(parameter4 + 0x68) = floatValue10;
    integerValue11 = (int32_t)floatValue3 + 1 + localValue_18;
    *(int32_t *)(parameter4 + 0x70) = integerValue11;
    floatValue7 = ((localValue_28[1] - localValue_28[2]) * (localValue_c - localValue_10) + floatValue9) - floatValue7;
    *(float *)(parameter4 + 0x6c) = floatValue7;
    if (1000 < integerValue11) {
      *(uint32_t *)(parameter4 + 0x70) = 0;
      floatValue1 = 1.0 / SQRT(floatValue8 * floatValue8 + floatValue6 * floatValue6 + floatValue10 * floatValue10 + floatValue7 * floatValue7);
      *(float *)(parameter4 + 0x60) = floatValue8 * floatValue1;
      *(float *)(parameter4 + 100) = floatValue6 * floatValue1;
      *(float *)(parameter4 + 0x68) = floatValue10 * floatValue1;
      *(float *)(parameter4 + 0x6c) = floatValue7 * floatValue1;
    }
  }
  unsignedValue4 = *(uint32_t *)(parameter4 + 4);
  *(int32_t *)(parameter4 + 0x48) = localValue_18;
  floatPointer12 = localValue_28;
  floatPointer13 = (float *)(parameter4 + 0x4c);
  for (integerValue11 = 5; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
    *floatPointer13 = *floatPointer12;
    floatPointer12 = floatPointer12 + 1;
    floatPointer13 = floatPointer13 + 1;
  }
  floatValue1 = localValue_28[0] * localValue_28[1] + localValue_28[0] * localValue_28[1];
  floatValue5 = localValue_28[0] * localValue_28[2] + localValue_28[0] * localValue_28[2];
  floatValue6 = localValue_28[0] * localValue_28[3] + localValue_28[0] * localValue_28[3];
  floatValue7 = localValue_28[1] * localValue_28[1] + localValue_28[1] * localValue_28[1];
  floatValue8 = localValue_28[2] * localValue_28[1] + localValue_28[2] * localValue_28[1];
  floatValue9 = localValue_28[3] * localValue_28[1] + localValue_28[3] * localValue_28[1];
  floatValue10 = localValue_28[2] * localValue_28[2] + localValue_28[2] * localValue_28[2];
  floatValue3 = localValue_28[3] * localValue_28[2] + localValue_28[3] * localValue_28[2];
  *(float *)(parameter4 + 0x24) = (1.0 - floatValue7) - floatValue10;
  *(float *)(parameter4 + 0x28) = floatValue1 - floatValue3;
  *(float *)(parameter4 + 0x2c) = floatValue9 + floatValue5;
  *(float *)(parameter4 + 0x30) = floatValue3 + floatValue1;
  floatValue1 = 1.0 - (localValue_28[0] * localValue_28[0] + localValue_28[0] * localValue_28[0]);
  *(float *)(parameter4 + 0x34) = floatValue1 - floatValue10;
  *(float *)(parameter4 + 0x38) = floatValue8 - floatValue6;
  *(float *)(parameter4 + 0x3c) = floatValue5 - floatValue9;
  *(float *)(parameter4 + 0x40) = floatValue8 + floatValue6;
  *(float *)(parameter4 + 0x44) = floatValue1 - floatValue7;
  if ((unsignedValue4 & 0x20000) != 0) {
    parameter5 = localValue_38;
  }
  for (integerValue11 = *(int32_t *)(parameter4 + 0x78); integerValue11 != 0; integerValue11 = *(int32_t *)(integerValue11 + 0x7c)) {
    BoneObj_UpdateBone((float *)(parameter4 + 0x24),localValue_28,(float *)(parameter4 + 0x18),integerValue11,parameter5);
  }
  return;
}
