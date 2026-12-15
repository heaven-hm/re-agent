/*
 * Project I.G.I. (2000) - decompiled function 004262F0
 *
 * Name      : CarAI_Chase
 * Module    : vehicle
 * Signature : void CarAI_Chase(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_Chase(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  bool byteValue3;
  float floatValue4;
  double *doublePointer5;
  double *doublePointer6;
  int32_t integerValue7;
  int32_t integerValue8;
  double **doublePointerPointer9;
  long double floatValue10;
  double *apdStack_70 [5];
  int32_t stackIntegerValue_5c;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  byteValue3 = *(float *)(parameter1 + 0x6c) == 0.0;
  stackIntegerValue_5c = parameter1;
  apdStack_70[4] = (double *)0x42631a;
  doublePointer5 = (double *)CarAI_GetCarPos();
  integerValue8 = *(int32_t *)(parameter1 + 0x4c);
  apdStack_70[4] = *(double **)(parameter1 + 0x68);
  apdStack_70[3] = &localValue_18;
  apdStack_70[2] = (double *)0x426330;
  Graph_GetNodePos();
  localValue_48 = localValue_18 - *doublePointer5;
  apdStack_70[2] = &localValue_48;
  localValue_40 = localValue_10 - doublePointer5[1];
  localValue_38 = localValue_8 - doublePointer5[2];
  apdStack_70[1] = (double *)0x42635a;
  Vec3d_LengthSq();
  if (byteValue3) {
    stackIntegerValue_5c = *(int32_t *)(parameter1 + 0x74);
    apdStack_70[4] = (double *)0x42636c;
    doublePointer6 = (double *)DynCubeObj_GetPosition();
    localValue_48 = *doublePointer6 - *doublePointer5;
    apdStack_70[4] = *(double **)(parameter1 + 0x74);
    apdStack_70[3] = (double *)0x42637d;
    integerValue7 = DynCubeObj_GetPosition();
    localValue_40 = *(double *)(integerValue7 + 8) - doublePointer5[1];
    apdStack_70[3] = *(double **)(parameter1 + 0x74);
    apdStack_70[2] = (double *)0x426390;
    integerValue7 = DynCubeObj_GetPosition();
    localValue_38 = *(double *)(integerValue7 + 0x10) - doublePointer5[2];
  }
  localValue_30 = (double)(*(float *)(integerValue8 + 0x70) * (float)localValue_48 +
                     *(float *)(integerValue8 + 0x7c) * (float)localValue_40 +
                     *(float *)(integerValue8 + 0x88) * (float)localValue_38);
  localValue_28 = (double)(*(float *)(integerValue8 + 0x74) * (float)localValue_48 +
                     *(float *)(integerValue8 + 0x80) * (float)localValue_40 +
                     *(float *)(integerValue8 + 0x8c) * (float)localValue_38);
  localValue_20 = (double)(*(float *)(integerValue8 + 0x78) * (float)localValue_48 +
                     *(float *)(integerValue8 + 0x84) * (float)localValue_40 +
                     *(float *)(integerValue8 + 0x90) * (float)localValue_38);
  doublePointer5 = &localValue_30;
  doublePointer6 = &localValue_48;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer6 = *(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  doublePointer5 = &localValue_30;
  doublePointerPointer9 = apdStack_70;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *doublePointerPointer9 = (double *)*(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    doublePointerPointer9 = doublePointerPointer9 + 1;
  }
  floatValue10 = (long double)WeaponType_GetConfig();
  floatValue2 = (float)floatValue10;
  if (floatValue10 <= (long double)0.17453294) {
    if (-0.17453294 <= floatValue2) {
      *(float *)(parameter1 + 0x5c) = floatValue2 * -1.9098593;
    }
    else {
      *(uint32_t *)(parameter1 + 0x5c) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0x5c) = 0xbf800000;
  }
  if (byteValue3) {
    floatValue4 = floatValue2;
    if (floatValue2 < 0.0) {
      floatValue4 = -floatValue2;
    }
    if (0.17453294 < floatValue4) {
      *(uint32_t *)(parameter1 + 100) = 0x40a00000;
      goto label_004264b7;
    }
    floatValue10 = (long double)floatValue2;
    if (floatValue2 < 0.0) {
      floatValue10 = -floatValue10;
    }
    floatValue10 = floatValue10 * (long double)28.647888;
  }
  else {
    stackIntegerValue_5c = parameter1;
    apdStack_70[4] = (double *)0x4264b1;
    floatValue10 = (long double)CarAI_GetChaseSpeed();
  }
  *(float *)(parameter1 + 100) = (float)floatValue10;
label_004264b7:
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x60);
  stackIntegerValue_5c = parameter1;
  apdStack_70[3] = (double *)(parameter1 + 0x58);
  apdStack_70[2] = (double *)0x4264c5;
  apdStack_70[4] = (double *)unsignedPointer1;
  CarAI_GetPedals();
  if (byteValue3) {
    if (floatValue2 < 0.0) {
      floatValue2 = -floatValue2;
    }
    if (0.17453294 < floatValue2) {
      *unsignedPointer1 = 0;
      return;
    }
  }
  *unsignedPointer1 = *(uint32_t *)(parameter1 + 0x70);
  return;
}
