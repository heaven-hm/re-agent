/*
 * Project I.G.I. (2000) - decompiled function 00483EC0
 *
 * Name      : HumanCamera_DeathCameraCollide
 * Module    : human
 * Signature : void HumanCamera_DeathCameraCollide(HumanCamera * humanCamera, float floatValue, float floatValue7)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_DeathCameraCollide(HumanCamera * humanCamera, float floatValue, float floatValue7)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  double dpitch = (double)(floatValue);
  double dyaw = (double)(floatValue7);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t intValue7;
  uint32_t event8;
  int32_t intValue9;
  float * floatPtr10;
  uint32_t * uintPtr11;
  double * doublePtr12;
  int32_t * ptrVal13;
  double * doublePtr14;
  long double floatValue15;
  long double floatValue16;
  long double floatValue17;
  float localVar_470;
  uint32_t localVar_46c;
  int32_t localVar_464 [2];
  float localVar_45c;
  float localVar_458;
  float localVar_454;
  float localVar_450;
  float localVar_44c;
  float localVar_448;
  float localVar_444;
  float localVar_440;
  float localVar_43c;
  float localVar_434;
  double localVar_430;
  double localVar_428;
  double localVar_420;
  double localVar_418;
  double localVar_410;
  uint32_t localVar_400;
  uint32_t localVar_3fc;
  uint32_t localVar_3f8;
  uint32_t localVar_3f4;
  uint32_t localVar_3f0;
  uint32_t localVar_3ec;
  double localVar_3e8;
  double localVar_3e0;
  uint32_t localVar_3d8;
  uint32_t localVar_3d4;
  double localVar_3d0;
  double localVar_3c8;
  uint32_t localVar_3c0;
  uint32_t localVar_3bc;
  uint32_t localVar_3b8;
  uint32_t localVar_3b4;
  double localVar_3b0;
  double localVar_3a8;
  uint32_t localVar_3a0;
  uint32_t localVar_39c;
  double localVar_398;
  double localVar_390;
  int32_t localVar_388 [4];
  double localVar_378 [3];
  uint32_t localVar_360 [18];
  double localVar_318 [12];
  double adStack_2b8 [3];
  uint32_t localVar_2a0 [24];
  double localVar_240 [15];
  uint8_t localVar_1c8 [64];
  float localVar_188 [97];

  localVar_388[2] = 1;
  localVar_388[3] = 1;
  localVar_464[0] = 1;
  floatValue1 = *(float *)(count + 0x110) * 9.765625e-05 * 4096.0;
  localVar_464[1] = 1;
  localVar_470 = -floatValue1;
  localVar_3e8 = (double)localVar_470;
  localVar_434 = -*(float *)(count + 0x110);
  localVar_3e0 = (double)localVar_434;
  uintPtr11 = (uint32_t *)(count + 0x70);
  doublePtr12 = &localVar_430;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr12 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
  }
  localVar_3d0 = (double)floatValue1;
  localVar_3c8 = (double)localVar_434;
  localVar_3b0 = (double)localVar_434;
  localVar_3a8 = (double)floatValue1;
  localVar_398 = (double)localVar_434;
  localVar_390 = (double)localVar_470;
  localVar_388[0] = 0;
  localVar_388[1] = 0;
  localVar_46c = **(uint32_t **)(count + 0x68);
  localVar_400 = 0;
  localVar_3fc = 0;
  localVar_3f8 = 0;
  localVar_3f4 = 0;
  localVar_3f0 = 0;
  localVar_3ec = 0;
  localVar_3d8 = 0;
  localVar_3d4 = 0;
  localVar_3c0 = 0;
  localVar_3bc = 0;
  localVar_3b8 = 0;
  localVar_3b4 = 0;
  localVar_3a0 = 0;
  localVar_39c = 0;
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(&localVar_45c), (float)(*(uint32_t *)(count + 0x108)), (float)(0), (float)(*(uint32_t *)(count + 0x10c)));
  intValue9 = 0;
  do {
    intValue7 = intValue9 + 0x18;
    floatValue4 = localVar_458 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x70)) +
            localVar_45c * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x78)) +
            localVar_454 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x68));
    floatValue5 = localVar_44c * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x70)) +
            localVar_450 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x78)) +
            localVar_448 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x68));
    floatValue6 = localVar_440 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x70)) +
            localVar_444 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x78)) +
            localVar_43c * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x68));
    localVar_418 = (double)(*(float *)(count + 0xb4) * floatValue4 +
                        *(float *)(count + 0xbc) * floatValue6 + *(float *)(count + 0xb8) * floatValue5);
    localVar_410 = (double)(*(float *)(count + 0xc0) * floatValue4 +
                        *(float *)(count + 200) * floatValue6 + *(float *)(count + 0xc4) * floatValue5);
    floatValue1 = *(float *)(count + 0xd0);
    floatValue2 = *(float *)(count + 0xd4);
    floatValue3 = *(float *)(count + 0xcc);
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_240 + intValue9)) = localVar_430 + localVar_418;
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_240 + intValue9 + 8)) = localVar_428 + localVar_410;
    *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_240 + intValue9 + 0x10)) =
         (double)((float)localVar_420 + floatValue3 * floatValue4 + floatValue2 * floatValue6 + floatValue1 * floatValue5);
    intValue9 = intValue7;
  } while (intValue7 < 0x78);
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(&localVar_45c), (float)(dpitch + *(float *)(count + 0x108)), (float)(0), (float)(dyaw + *(float *)(count + 0x10c)));
  intValue9 = 0;
  do {
    intValue7 = intValue9 + 0x18;
    floatValue4 = localVar_45c * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x78)) +
            localVar_454 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x68)) +
            localVar_458 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x70));
    floatValue5 = localVar_450 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x78)) +
            localVar_448 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x68)) +
            localVar_44c * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x70));
    floatValue6 = localVar_444 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x78)) +
            localVar_43c * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x68)) +
            localVar_440 * (float)*(double *)igi_ptr((uintptr_t)((intptr_t)localVar_388 + intValue9 + -0x70));
    localVar_418 = (double)(*(float *)(count + 0xb4) * floatValue4 +
                        *(float *)(count + 0xbc) * floatValue6 + *(float *)(count + 0xb8) * floatValue5);
    localVar_410 = (double)(*(float *)(count + 0xc0) * floatValue4 +
                        *(float *)(count + 200) * floatValue6 + *(float *)(count + 0xc4) * floatValue5);
    floatValue1 = *(float *)(count + 0xd0);
    floatValue2 = *(float *)(count + 0xd4);
    floatValue3 = *(float *)(count + 0xcc);
    *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_2b8 + intValue9)) = localVar_418 + localVar_430;
    *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_2b8 + intValue9 + 8)) = localVar_410 + localVar_428;
    *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_2b8 + intValue9 + 0x10)) =
         (double)(floatValue3 * floatValue4 + floatValue2 * floatValue6 + floatValue1 * floatValue5 + (float)localVar_420);
    intValue9 = intValue7;
  } while (intValue7 < 0x78);
  uintPtr11 = localVar_2a0;
  doublePtr12 = localVar_318;
  for (intValue9 = 0x18; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr12 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
  }
  doublePtr12 = localVar_240;
  doublePtr14 = localVar_378;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr14 = *(uint32_t *)doublePtr12;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
  }
  doublePtr12 = localVar_378;
  uintPtr11 = localVar_360;
  for (intValue9 = 0x12; intValue9 != 0; intValue9 = intValue9 + -1) {
    *uintPtr11 = *(uint32_t *)doublePtr12;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
    uintPtr11 = uintPtr11 + 1;
  }
  event8 = Game_GetEvent8(&localVar_470,0xffffffff);
  event8 = Game_GetWorld(localVar_1c8,localVar_378,localVar_318,4,event8);
  Coll_Lines(event8);
  ptrVal13 = localVar_388;
  floatPtr10 = localVar_188;
  intValue9 = 0;
  do {
    if ((floatPtr10[6] != 0.0) &&
       ((*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_318 + intValue9 + 0x10)) - *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_378 + intValue9 + 0x10))) *
        (double)*floatPtr10 +
        (*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_318 + intValue9)) - *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_378 + intValue9))) *
        (double)floatPtr10[-2] +
        (*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_318 + intValue9 + 8)) - *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_378 + intValue9 + 8))) *
        (double)floatPtr10[-1] < 0.0)) {
      floatValue15 = (long double)*(double *)(floatPtr10 + -0xe) - (long double)localVar_430;
      floatValue16 = (long double)*(double *)(floatPtr10 + -0xc) - (long double)localVar_428;
      floatValue17 = (long double)*(double *)(floatPtr10 + -10) - (long double)localVar_420;
      floatValue15 = ((long double)(float)(floatValue15 * (long double)*(float *)(count + 0xb4) +
                                floatValue16 * (long double)*(float *)(count + 0xc0) +
                                floatValue17 * (long double)*(float *)(count + 0xcc)) * (long double)localVar_458 +
               (long double)(float)(floatValue15 * (long double)*(float *)(count + 0xb8) +
                               floatValue16 * (long double)*(float *)(count + 0xc4) +
                               floatValue17 * (long double)*(float *)(count + 0xd0)) * (long double)localVar_44c +
               (floatValue15 * (long double)*(float *)(count + 0xbc) +
               floatValue16 * (long double)*(float *)(count + 200) +
               floatValue17 * (long double)*(float *)(count + 0xd4)) * (long double)localVar_440) * (long double)-1.05;
      *(float *)(count + 0x110) = (float)floatValue15;
      *(float *)(count + 0x114) = (float)floatValue15;
      if (floatValue15 <= (long double)4096.0) {
        event8 = 0x45800000;
      }
      else {
        event8 = *(uint32_t *)(count + 0x110);
      }
      *(uint32_t *)(count + 0x110) = event8;
      if (floatValue15 <= (long double)4096.0) {
        floatValue15 = (long double)4096.0;
      }
      intValue7 = *ptrVal13;
      *(float *)(count + 0x114) = (float)floatValue15;
      localVar_464[intValue7] = 0;
    }
    intValue9 = intValue9 + 0x18;
    floatPtr10 = floatPtr10 + 0x1c;
    ptrVal13 = ptrVal13 + 1;
  } while (intValue9 < 0x60);
  *(float *)(count + 0x10c) = dyaw + *(float *)(count + 0x10c);
  *(float *)(count + 0x108) = dpitch + *(float *)(count + 0x108);
  if ((localVar_464[0] != 0) && (localVar_464[1] != 0)) {
    *(float *)(count + 0x114) = *(float *)(count + 0x114) + 341.33334;
  }
  if (*(float *)(count + 0x114) < 10240.0) {
    *(uint32_t *)(count + 0x114) = *(uint32_t *)(count + 0x114);
    return;
  }
  *(uint32_t *)(count + 0x114) = 0x46200000;
  return;

}
