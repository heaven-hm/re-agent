/*
 * Project I.G.I. (2000) - decompiled function 00483EC0
 *
 * Name      : HumanCamera_DeathCameraCollide
 * Module    : human
 * Signature : uint32_t HumanCamera_DeathCameraCollide(int32_t arg1, double arg2, double arg3)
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

uint32_t HumanCamera_DeathCameraCollide(int32_t arg1, double arg2, double arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  int32_t iVal7;
  uint32_t uVal8;
  int32_t iVal9;
  float * fPtr10;
  uint32_t * uPtr11;
  double * dPtr12;
  int32_t * ptrVal13;
  double * dPtr14;
  long double fVal15;
  long double fVal16;
  long double fVal17;
  float local_470;
  uint32_t local_46c;
  int32_t local_464 [2];
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_434;
  double local_430;
  double local_428;
  double local_420;
  double local_418;
  double local_410;
  uint32_t local_400;
  uint32_t local_3fc;
  uint32_t local_3f8;
  uint32_t local_3f4;
  uint32_t local_3f0;
  uint32_t local_3ec;
  double local_3e8;
  double local_3e0;
  uint32_t local_3d8;
  uint32_t local_3d4;
  double local_3d0;
  double local_3c8;
  uint32_t local_3c0;
  uint32_t local_3bc;
  uint32_t local_3b8;
  uint32_t local_3b4;
  double local_3b0;
  double local_3a8;
  uint32_t local_3a0;
  uint32_t local_39c;
  double local_398;
  double local_390;
  int32_t local_388 [4];
  double local_378 [3];
  uint32_t local_360 [18];
  double local_318 [12];
  double adStack_2b8 [3];
  uint32_t local_2a0 [24];
  double local_240 [15];
  uint8_t local_1c8 [64];
  float local_188 [97];

  local_388[2] = 1;
  local_388[3] = 1;
  local_464[0] = 1;
  fVal1 = *(float *)(arg1 + 0x110) * 9.765625e-05 * 4096.0;
  local_464[1] = 1;
  local_470 = -fVal1;
  local_3e8 = (double)local_470;
  local_434 = -*(float *)(arg1 + 0x110);
  local_3e0 = (double)local_434;
  uPtr11 = (uint32_t *)(arg1 + 0x70);
  dPtr12 = &local_430;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr12 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
  }
  local_3d0 = (double)fVal1;
  local_3c8 = (double)local_434;
  local_3b0 = (double)local_434;
  local_3a8 = (double)fVal1;
  local_398 = (double)local_434;
  local_390 = (double)local_470;
  local_388[0] = 0;
  local_388[1] = 0;
  local_46c = **(uint32_t **)(arg1 + 0x68);
  local_400 = 0;
  local_3fc = 0;
  local_3f8 = 0;
  local_3f4 = 0;
  local_3f0 = 0;
  local_3ec = 0;
  local_3d8 = 0;
  local_3d4 = 0;
  local_3c0 = 0;
  local_3bc = 0;
  local_3b8 = 0;
  local_3b4 = 0;
  local_3a0 = 0;
  local_39c = 0;
  Matrix_SetEuler
            (&local_45c,*(uint32_t *)(arg1 + 0x108),0,*(uint32_t *)(arg1 + 0x10c));
  iVal9 = 0;
  do {
    iVal7 = iVal9 + 0x18;
    fVal4 = local_458 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x70) +
            local_45c * (float)*(double *)((int32_t)local_388 + iVal9 + -0x78) +
            local_454 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x68);
    fVal5 = local_44c * (float)*(double *)((int32_t)local_388 + iVal9 + -0x70) +
            local_450 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x78) +
            local_448 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x68);
    fVal6 = local_440 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x70) +
            local_444 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x78) +
            local_43c * (float)*(double *)((int32_t)local_388 + iVal9 + -0x68);
    local_418 = (double)(*(float *)(arg1 + 0xb4) * fVal4 +
                        *(float *)(arg1 + 0xbc) * fVal6 + *(float *)(arg1 + 0xb8) * fVal5);
    local_410 = (double)(*(float *)(arg1 + 0xc0) * fVal4 +
                        *(float *)(arg1 + 200) * fVal6 + *(float *)(arg1 + 0xc4) * fVal5);
    fVal1 = *(float *)(arg1 + 0xd0);
    fVal2 = *(float *)(arg1 + 0xd4);
    fVal3 = *(float *)(arg1 + 0xcc);
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_240 + iVal9)) = local_430 + local_418;
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_240 + iVal9 + 8)) = local_428 + local_410;
    *(double *)(uintptr_t)(int64_t)(((int32_t)local_240 + iVal9 + 0x10)) =
         (double)((float)local_420 + fVal3 * fVal4 + fVal2 * fVal6 + fVal1 * fVal5);
    iVal9 = iVal7;
  } while (iVal7 < 0x78);
  Matrix_SetEuler
            (&local_45c,arg2 + *(float *)(arg1 + 0x108),0,
             arg3 + *(float *)(arg1 + 0x10c));
  iVal9 = 0;
  do {
    iVal7 = iVal9 + 0x18;
    fVal4 = local_45c * (float)*(double *)((int32_t)local_388 + iVal9 + -0x78) +
            local_454 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x68) +
            local_458 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x70);
    fVal5 = local_450 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x78) +
            local_448 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x68) +
            local_44c * (float)*(double *)((int32_t)local_388 + iVal9 + -0x70);
    fVal6 = local_444 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x78) +
            local_43c * (float)*(double *)((int32_t)local_388 + iVal9 + -0x68) +
            local_440 * (float)*(double *)((int32_t)local_388 + iVal9 + -0x70);
    local_418 = (double)(*(float *)(arg1 + 0xb4) * fVal4 +
                        *(float *)(arg1 + 0xbc) * fVal6 + *(float *)(arg1 + 0xb8) * fVal5);
    local_410 = (double)(*(float *)(arg1 + 0xc0) * fVal4 +
                        *(float *)(arg1 + 200) * fVal6 + *(float *)(arg1 + 0xc4) * fVal5);
    fVal1 = *(float *)(arg1 + 0xd0);
    fVal2 = *(float *)(arg1 + 0xd4);
    fVal3 = *(float *)(arg1 + 0xcc);
    *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_2b8 + iVal9)) = local_418 + local_430;
    *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_2b8 + iVal9 + 8)) = local_410 + local_428;
    *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_2b8 + iVal9 + 0x10)) =
         (double)(fVal3 * fVal4 + fVal2 * fVal6 + fVal1 * fVal5 + (float)local_420);
    iVal9 = iVal7;
  } while (iVal7 < 0x78);
  uPtr11 = local_2a0;
  dPtr12 = local_318;
  for (iVal9 = 0x18; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr12 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
  }
  dPtr12 = local_240;
  dPtr14 = local_378;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr14 = *(uint32_t *)dPtr12;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
  }
  dPtr12 = local_378;
  uPtr11 = local_360;
  for (iVal9 = 0x12; iVal9 != 0; iVal9 = iVal9 + -1) {
    *uPtr11 = *(uint32_t *)dPtr12;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    uPtr11 = uPtr11 + 1;
  }
  uVal8 = Game_GetEvent8(&local_470,0xffffffff);
  uVal8 = Game_GetWorld(local_1c8,local_378,local_318,4,uVal8);
  Coll_Lines(uVal8);
  ptrVal13 = local_388;
  fPtr10 = local_188;
  iVal9 = 0;
  do {
    if ((fPtr10[6] != 0.0) &&
       ((*(double *)(uintptr_t)(int64_t)(((int32_t)local_318 + iVal9 + 0x10)) - *(double *)(uintptr_t)(int64_t)(((int32_t)local_378 + iVal9 + 0x10))) *
        (double)*fPtr10 +
        (*(double *)(uintptr_t)(int64_t)(((int32_t)local_318 + iVal9)) - *(double *)(uintptr_t)(int64_t)(((int32_t)local_378 + iVal9))) *
        (double)fPtr10[-2] +
        (*(double *)(uintptr_t)(int64_t)(((int32_t)local_318 + iVal9 + 8)) - *(double *)(uintptr_t)(int64_t)(((int32_t)local_378 + iVal9 + 8))) *
        (double)fPtr10[-1] < 0.0)) {
      fVal15 = (long double)*(double *)(fPtr10 + -0xe) - (long double)local_430;
      fVal16 = (long double)*(double *)(fPtr10 + -0xc) - (long double)local_428;
      fVal17 = (long double)*(double *)(fPtr10 + -10) - (long double)local_420;
      fVal15 = ((long double)(float)(fVal15 * (long double)*(float *)(arg1 + 0xb4) +
                                fVal16 * (long double)*(float *)(arg1 + 0xc0) +
                                fVal17 * (long double)*(float *)(arg1 + 0xcc)) * (long double)local_458 +
               (long double)(float)(fVal15 * (long double)*(float *)(arg1 + 0xb8) +
                               fVal16 * (long double)*(float *)(arg1 + 0xc4) +
                               fVal17 * (long double)*(float *)(arg1 + 0xd0)) * (long double)local_44c +
               (fVal15 * (long double)*(float *)(arg1 + 0xbc) +
               fVal16 * (long double)*(float *)(arg1 + 200) +
               fVal17 * (long double)*(float *)(arg1 + 0xd4)) * (long double)local_440) * (long double)-1.05;
      *(float *)(arg1 + 0x110) = (float)fVal15;
      *(float *)(arg1 + 0x114) = (float)fVal15;
      if (fVal15 <= (long double)4096.0) {
        uVal8 = 0x45800000;
      }
      else {
        uVal8 = *(uint32_t *)(arg1 + 0x110);
      }
      *(uint32_t *)(arg1 + 0x110) = uVal8;
      if (fVal15 <= (long double)4096.0) {
        fVal15 = (long double)4096.0;
      }
      iVal7 = *ptrVal13;
      *(float *)(arg1 + 0x114) = (float)fVal15;
      local_464[iVal7] = 0;
    }
    iVal9 = iVal9 + 0x18;
    fPtr10 = fPtr10 + 0x1c;
    ptrVal13 = ptrVal13 + 1;
  } while (iVal9 < 0x60);
  *(float *)(arg1 + 0x10c) = arg3 + *(float *)(arg1 + 0x10c);
  *(float *)(arg1 + 0x108) = arg2 + *(float *)(arg1 + 0x108);
  if ((local_464[0] != 0) && (local_464[1] != 0)) {
    *(float *)(arg1 + 0x114) = *(float *)(arg1 + 0x114) + 341.33334;
  }
  if (*(float *)(arg1 + 0x114) < 10240.0) {
    *(uint32_t *)(arg1 + 0x114) = *(uint32_t *)(arg1 + 0x114);
    return;
  }
  *(uint32_t *)(arg1 + 0x114) = 0x46200000;
  return;
}
