/*
 * Project I.G.I. (2000) - decompiled function 00483EC0
 *
 * Name      : HumanCamera_DeathCameraCollide
 * Module    : human
 * Signature : void HumanCamera_DeathCameraCollide(int32_t parameter1,float parameter2,float parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_DeathCameraCollide(int32_t parameter1,float parameter2,float parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  float *floatPointer10;
  uint32_t *unsignedPointer11;
  double *doublePointer12;
  int32_t *pointerValue13;
  double *doublePointer14;
  long double floatValue15;
  long double floatValue16;
  long double floatValue17;
  float localValue_470;
  uint32_t localValue_46c;
  int32_t localValue_464 [2];
  float localValue_45c;
  float localValue_458;
  float localValue_454;
  float localValue_450;
  float localValue_44c;
  float localValue_448;
  float localValue_444;
  float localValue_440;
  float localValue_43c;
  float localValue_434;
  double localValue_430;
  double localValue_428;
  double localValue_420;
  double localValue_418;
  double localValue_410;
  uint32_t localValue_400;
  uint32_t localValue_3fc;
  uint32_t localValue_3f8;
  uint32_t localValue_3f4;
  uint32_t localValue_3f0;
  uint32_t localValue_3ec;
  double localValue_3e8;
  double localValue_3e0;
  uint32_t localValue_3d8;
  uint32_t localValue_3d4;
  double localValue_3d0;
  double localValue_3c8;
  uint32_t localValue_3c0;
  uint32_t localValue_3bc;
  uint32_t localValue_3b8;
  uint32_t localValue_3b4;
  double localValue_3b0;
  double localValue_3a8;
  uint32_t localValue_3a0;
  uint32_t localValue_39c;
  double localValue_398;
  double localValue_390;
  int32_t localValue_388 [4];
  double localValue_378 [3];
  uint32_t localValue_360 [18];
  double localValue_318 [12];
  double adStack_2b8 [3];
  uint32_t localValue_2a0 [24];
  double localValue_240 [15];
  uint8_t localValue_1c8 [64];
  float localValue_188 [97];

  localValue_388[2] = 1;
  localValue_388[3] = 1;
  localValue_464[0] = 1;
  floatValue1 = *(float *)(parameter1 + 0x110) * 9.765625e-05 * 4096.0;
  localValue_464[1] = 1;
  localValue_470 = -floatValue1;
  localValue_3e8 = (double)localValue_470;
  localValue_434 = -*(float *)(parameter1 + 0x110);
  localValue_3e0 = (double)localValue_434;
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x70);
  doublePointer12 = &localValue_430;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer12 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
  }
  localValue_3d0 = (double)floatValue1;
  localValue_3c8 = (double)localValue_434;
  localValue_3b0 = (double)localValue_434;
  localValue_3a8 = (double)floatValue1;
  localValue_398 = (double)localValue_434;
  localValue_390 = (double)localValue_470;
  localValue_388[0] = 0;
  localValue_388[1] = 0;
  localValue_46c = **(uint32_t **)(parameter1 + 0x68);
  localValue_400 = 0;
  localValue_3fc = 0;
  localValue_3f8 = 0;
  localValue_3f4 = 0;
  localValue_3f0 = 0;
  localValue_3ec = 0;
  localValue_3d8 = 0;
  localValue_3d4 = 0;
  localValue_3c0 = 0;
  localValue_3bc = 0;
  localValue_3b8 = 0;
  localValue_3b4 = 0;
  localValue_3a0 = 0;
  localValue_39c = 0;
  Mat33_FromEulerAngles
            (&localValue_45c,*(uint32_t *)(parameter1 + 0x108),0,*(uint32_t *)(parameter1 + 0x10c));
  integerValue9 = 0;
  do {
    integerValue7 = integerValue9 + 0x18;
    floatValue4 = localValue_458 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x70) +
            localValue_45c * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x78) +
            localValue_454 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x68);
    floatValue5 = localValue_44c * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x70) +
            localValue_450 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x78) +
            localValue_448 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x68);
    floatValue6 = localValue_440 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x70) +
            localValue_444 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x78) +
            localValue_43c * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x68);
    localValue_418 = (double)(*(float *)(parameter1 + 0xb4) * floatValue4 +
                        *(float *)(parameter1 + 0xbc) * floatValue6 + *(float *)(parameter1 + 0xb8) * floatValue5);
    localValue_410 = (double)(*(float *)(parameter1 + 0xc0) * floatValue4 +
                        *(float *)(parameter1 + 200) * floatValue6 + *(float *)(parameter1 + 0xc4) * floatValue5);
    floatValue1 = *(float *)(parameter1 + 0xd0);
    floatValue2 = *(float *)(parameter1 + 0xd4);
    floatValue3 = *(float *)(parameter1 + 0xcc);
    *(double *)((int32_t)localValue_240 + integerValue9) = localValue_430 + localValue_418;
    *(double *)((int32_t)localValue_240 + integerValue9 + 8) = localValue_428 + localValue_410;
    *(double *)((int32_t)localValue_240 + integerValue9 + 0x10) =
         (double)((float)localValue_420 + floatValue3 * floatValue4 + floatValue2 * floatValue6 + floatValue1 * floatValue5);
    integerValue9 = integerValue7;
  } while (integerValue7 < 0x78);
  Mat33_FromEulerAngles
            (&localValue_45c,parameter2 + *(float *)(parameter1 + 0x108),0,
             parameter3 + *(float *)(parameter1 + 0x10c));
  integerValue9 = 0;
  do {
    integerValue7 = integerValue9 + 0x18;
    floatValue4 = localValue_45c * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x78) +
            localValue_454 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x68) +
            localValue_458 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x70);
    floatValue5 = localValue_450 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x78) +
            localValue_448 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x68) +
            localValue_44c * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x70);
    floatValue6 = localValue_444 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x78) +
            localValue_43c * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x68) +
            localValue_440 * (float)*(double *)((int32_t)localValue_388 + integerValue9 + -0x70);
    localValue_418 = (double)(*(float *)(parameter1 + 0xb4) * floatValue4 +
                        *(float *)(parameter1 + 0xbc) * floatValue6 + *(float *)(parameter1 + 0xb8) * floatValue5);
    localValue_410 = (double)(*(float *)(parameter1 + 0xc0) * floatValue4 +
                        *(float *)(parameter1 + 200) * floatValue6 + *(float *)(parameter1 + 0xc4) * floatValue5);
    floatValue1 = *(float *)(parameter1 + 0xd0);
    floatValue2 = *(float *)(parameter1 + 0xd4);
    floatValue3 = *(float *)(parameter1 + 0xcc);
    *(double *)((int32_t)adStack_2b8 + integerValue9) = localValue_418 + localValue_430;
    *(double *)((int32_t)adStack_2b8 + integerValue9 + 8) = localValue_410 + localValue_428;
    *(double *)((int32_t)adStack_2b8 + integerValue9 + 0x10) =
         (double)(floatValue3 * floatValue4 + floatValue2 * floatValue6 + floatValue1 * floatValue5 + (float)localValue_420);
    integerValue9 = integerValue7;
  } while (integerValue7 < 0x78);
  unsignedPointer11 = localValue_2a0;
  doublePointer12 = localValue_318;
  for (integerValue9 = 0x18; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer12 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
  }
  doublePointer12 = localValue_240;
  doublePointer14 = localValue_378;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer14 = *(uint32_t *)doublePointer12;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
  }
  doublePointer12 = localValue_378;
  unsignedPointer11 = localValue_360;
  for (integerValue9 = 0x12; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *unsignedPointer11 = *(uint32_t *)doublePointer12;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  unsignedValue8 = Game_GetEvent8(&localValue_470,0xffffffff);
  unsignedValue8 = Game_GetWorld(localValue_1c8,localValue_378,localValue_318,4,unsignedValue8);
  Coll_Lines(unsignedValue8);
  pointerValue13 = localValue_388;
  floatPointer10 = localValue_188;
  integerValue9 = 0;
  do {
    if ((floatPointer10[6] != 0.0) &&
       ((*(double *)((int32_t)localValue_318 + integerValue9 + 0x10) - *(double *)((int32_t)localValue_378 + integerValue9 + 0x10)) *
        (double)*floatPointer10 +
        (*(double *)((int32_t)localValue_318 + integerValue9) - *(double *)((int32_t)localValue_378 + integerValue9)) *
        (double)floatPointer10[-2] +
        (*(double *)((int32_t)localValue_318 + integerValue9 + 8) - *(double *)((int32_t)localValue_378 + integerValue9 + 8)) *
        (double)floatPointer10[-1] < 0.0)) {
      floatValue15 = (long double)*(double *)(floatPointer10 + -0xe) - (long double)localValue_430;
      floatValue16 = (long double)*(double *)(floatPointer10 + -0xc) - (long double)localValue_428;
      floatValue17 = (long double)*(double *)(floatPointer10 + -10) - (long double)localValue_420;
      floatValue15 = ((long double)(float)(floatValue15 * (long double)*(float *)(parameter1 + 0xb4) +
                                floatValue16 * (long double)*(float *)(parameter1 + 0xc0) +
                                floatValue17 * (long double)*(float *)(parameter1 + 0xcc)) * (long double)localValue_458 +
               (long double)(float)(floatValue15 * (long double)*(float *)(parameter1 + 0xb8) +
                               floatValue16 * (long double)*(float *)(parameter1 + 0xc4) +
                               floatValue17 * (long double)*(float *)(parameter1 + 0xd0)) * (long double)localValue_44c +
               (floatValue15 * (long double)*(float *)(parameter1 + 0xbc) +
               floatValue16 * (long double)*(float *)(parameter1 + 200) +
               floatValue17 * (long double)*(float *)(parameter1 + 0xd4)) * (long double)localValue_440) * (long double)-1.05;
      *(float *)(parameter1 + 0x110) = (float)floatValue15;
      *(float *)(parameter1 + 0x114) = (float)floatValue15;
      if (floatValue15 <= (long double)4096.0) {
        unsignedValue8 = 0x45800000;
      }
      else {
        unsignedValue8 = *(uint32_t *)(parameter1 + 0x110);
      }
      *(uint32_t *)(parameter1 + 0x110) = unsignedValue8;
      if (floatValue15 <= (long double)4096.0) {
        floatValue15 = (long double)4096.0;
      }
      integerValue7 = *pointerValue13;
      *(float *)(parameter1 + 0x114) = (float)floatValue15;
      localValue_464[integerValue7] = 0;
    }
    integerValue9 = integerValue9 + 0x18;
    floatPointer10 = floatPointer10 + 0x1c;
    pointerValue13 = pointerValue13 + 1;
  } while (integerValue9 < 0x60);
  *(float *)(parameter1 + 0x10c) = parameter3 + *(float *)(parameter1 + 0x10c);
  *(float *)(parameter1 + 0x108) = parameter2 + *(float *)(parameter1 + 0x108);
  if ((localValue_464[0] != 0) && (localValue_464[1] != 0)) {
    *(float *)(parameter1 + 0x114) = *(float *)(parameter1 + 0x114) + 341.33334;
  }
  if (*(float *)(parameter1 + 0x114) < 10240.0) {
    *(uint32_t *)(parameter1 + 0x114) = *(uint32_t *)(parameter1 + 0x114);
    return;
  }
  *(uint32_t *)(parameter1 + 0x114) = 0x46200000;
  return;
}
