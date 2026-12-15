/*
 * Project I.G.I. (2000) - decompiled function 00464BD0
 *
 * Name      : HumanView_UpdateBody
 * Module    : human
 * Signature : uint32_t HumanView_UpdateBody(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_UpdateBody(int32_t arg1, double arg2)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  bool bVal5;
  float fVal6;
  double dVal7;
  char cVal8;
  uint32_t uVal9;
  int32_t iVal10;
  uint64_t * uPtr11;
  double * dPtr12;
  float * fPtr13;
  uint32_t * uPtr14;
  double * dPtr15;
  float * fPtr16;
  long double fVal17;
  long double fVal18;
  float local_130;
  float local_12c;
  float local_128;
  double local_124;
  double local_11c;
  double local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  uint64_t local_fc;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  int32_t local_cc;
  double local_c8;
  double local_c0;
  double local_b8;
  uint64_t local_b0;
  uint64_t local_a8;
  uint64_t local_a0;
  float local_98;
  float local_94;
  float local_90;
  int32_t local_8c;
  double local_88;
  double local_80;
  double local_78;
  uint8_t local_70 [8];
  double local_68;
  double local_60;
  double local_58;
  int32_t local_18;
  double local_10;

  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_130 = 0.0;
  local_fc = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_fc), 4)) << 32) | ((uint64_t)(*(float *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x4f8)) + *(float *)(arg1 + 0x120)) & 0xFFFFFFFFULL)));
  local_10c = *(float *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x508)) + *(float *)(arg1 + 300);
  if (*(float *)(arg1 + 0x1b4) != 0.0) {
    uVal9 = Game_GetRandom();
    fVal17 = (long double)Random_Float(uVal9);
    local_fc = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_fc), 4)) << 32) | ((uint64_t)((float)((long double)*(float *)(arg1 + 0x1bc) *
                                        (long double)*(float *)(arg1 + 0x1b4) *
                                        ((fVal17 - (long double)0.5) + (fVal17 - (long double)0.5)) +
                                       (long double)(float)local_fc)) & 0xFFFFFFFFULL)));
    uVal9 = Game_GetRandom();
    fVal17 = (long double)Random_Float(uVal9);
    local_130 = (float)((long double)*(float *)(arg1 + 0x1bc) * (long double)*(float *)(arg1 + 0x1b4)
                       * ((fVal17 - (long double)0.5) + (fVal17 - (long double)0.5)));
    uVal9 = Game_GetRandom();
    fVal17 = (long double)Random_Float(uVal9);
    local_10c = (float)((long double)*(float *)(arg1 + 0x1bc) * (long double)*(float *)(arg1 + 0x1b4)
                        * ((fVal17 - (long double)0.5) + (fVal17 - (long double)0.5)) + (long double)local_10c);
  }
  fPtr1 = (float *)(arg1 + 0xf8);
  Matrix_SetEuler(fPtr1,(float)local_fc,local_130,local_10c);
  Human_GetEyePos(&local_124,arg2);
  local_128 = *(float *)(arg1 + 0x1a4);
  fVal17 = (long double)local_128;
  local_130 = *(float *)(arg1 + 0x19c);
  local_12c = *(float *)(arg1 + 0x1a0);
  if (*(float *)(arg1 + 0x1b4) != 0.0) {
    uVal9 = Game_GetRandom();
    fVal17 = (long double)Random_Float(uVal9);
    local_130 = (float)((long double)*(float *)(arg1 + 0x1b8) * (long double)*(float *)(arg1 + 0x1b4)
                        * ((fVal17 - (long double)0.5) + (fVal17 - (long double)0.5)) + (long double)local_130);
    uVal9 = Game_GetRandom();
    fVal17 = (long double)Random_Float(uVal9);
    fVal17 = (long double)*(float *)(arg1 + 0x1b8) * (long double)*(float *)(arg1 + 0x1b4) *
             ((fVal17 - (long double)0.5) + (fVal17 - (long double)0.5)) + (long double)local_128;
    if (0.0 <= *(float *)(arg1 + 0x1b4)) {
      if ((0.0 < *(float *)(arg1 + 0x1b4)) &&
         (fVal2 = *(float *)(arg1 + 0x1b4) - *(float *)(arg1 + 0x1c0),
         *(float *)(arg1 + 0x1b4) = fVal2, fVal2 < 0.0)) goto label_00464dd8;
    }
    else {
      fVal2 = *(float *)(arg1 + 0x1c0) + *(float *)(arg1 + 0x1b4);
      *(float *)(arg1 + 0x1b4) = fVal2;
      if (0.0 < fVal2) {
label_00464dd8:
        *(uint32_t *)(arg1 + 0x1b4) = 0;
      }
    }
  }
  if (*(float *)(arg1 + 0x1c4) != 0.0) {
    fVal18 = (long double)fsin((long double)*(float *)(arg1 + 0x1c8));
    fVal17 = (long double)*(float *)(arg1 + 0x1c4) * fVal18 + fVal17;
    local_100 = (float)((long double)*(float *)(arg1 + 0x1c4) * (long double)0.075 * fVal18);
    fVal2 = *(float *)(arg1 + 0x1c8) + 0.20943952;
    *(float *)(arg1 + 0x1c8) = fVal2;
    if (3.1415927 <= fVal2) {
      *(uint32_t *)(arg1 + 0x1c4) = 0;
    }
  }
  if (((local_130 != 0.0) || (local_12c != 0.0)) || (fVal17 != (long double)0.0)) {
    fVal2 = *(float *)(arg1 + 0xfc);
    fVal3 = *fPtr1;
    fVal6 = local_12c * *(float *)(arg1 + 0x108);
    fVal4 = *(float *)(arg1 + 0x104);
    dPtr12 = &local_124;
    dPtr15 = &local_88;
    for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
      *(uint32_t *)dPtr15 = *(uint32_t *)dPtr12;
      dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
    }
    local_b0 = (double)(local_130 * fVal3 + local_12c * fVal2 + (float)local_124);
    local_12c = arg2;
    local_a8 = (double)(local_130 * fVal4 + fVal6 + (float)local_11c);
    local_a0 = (double)(fVal17 + (long double)local_114);
    uVal9 = Game_GetEvent8(&local_130,0xffffffff,1);
    uVal9 = Game_GetWorld(local_70,&local_88,&local_b0,1,uVal9);
    Coll_LinesEx(uVal9);
    if (local_18 == 0) {
      uPtr11 = &local_b0;
      dPtr12 = &local_124;
      for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
        *(uint32_t *)dPtr12 = *(uint32_t *)uPtr11;
        uPtr11 = (uint64_t *)((int32_t)uPtr11 + 4);
        dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
      }
    }
    else {
      local_c8 = local_68 - local_88;
      local_c0 = local_60 - local_80;
      local_b8 = local_58 - local_78;
      fVal17 = (long double)Vec3d_Length(&local_c8);
      local_fc = (double)fVal17;
      Vec3d_Normalize(&local_c8);
      dVal7 = local_fc - 204.8;
      if (dVal7 < 0.0) {
        dVal7 = 0.0;
      }
      local_c8 = dVal7 * local_c8;
      local_c0 = dVal7 * local_c0;
      local_124 = local_c8 + local_88;
      local_11c = local_c0 + local_80;
      local_114 = dVal7 * local_b8 + local_78;
    }
  }
  dPtr12 = &local_124;
  uPtr14 = (uint32_t *)(arg1 + 0xe0);
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr14 = *(uint32_t *)dPtr12;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    uPtr14 = uPtr14 + 1;
  }
  if (*(char *)(arg1 + 0xd9) == '\0') goto label_00465240;
  fVal2 = *(float *)(arg1 + 0xfc);
  fVal3 = *(float *)(arg1 + 0x108);
  local_130 = (float)(arg1 + 0x100);
  local_128 = *(float *)(arg1 + 0x114) * 2048.0;
  dPtr12 = &local_124;
  dPtr15 = &local_88;
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *(uint32_t *)dPtr15 = *(uint32_t *)dPtr12;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
  }
  local_b0 = (double)(fVal2 * 2048.0 + (float)local_124);
  local_12c = arg2;
  local_a8 = (double)(fVal3 * 2048.0 + (float)local_11c);
  local_a0 = (double)(local_128 + (float)local_114);
  uVal9 = Game_GetEvent8(&local_130,0xffffffff);
  uVal9 = Game_GetWorld(local_70,&local_88,&local_b0,1,uVal9);
  Coll_Lines(uVal9);
  if (local_18 == 0) {
    *(uint32_t *)(arg1 + 800) = 0;
  }
  else {
    *(float *)(arg1 + 800) = (float)-((long double)2048.0 - (long double)local_10);
  }
  bVal5 = *(float *)(arg1 + 800) <= *(float *)(arg1 + 0x324);
  if (*(float *)(arg1 + 800) == 0.0) {
    if (bVal5) {
      if ((*(float *)(arg1 + 800) < *(float *)(arg1 + 0x324)) &&
         (fVal2 = *(float *)(arg1 + 0x324) - 75.85185, *(float *)(arg1 + 0x324) = fVal2,
         fVal2 < *(float *)(arg1 + 800))) {
        *(uint32_t *)(arg1 + 0x324) = *(uint32_t *)(arg1 + 800);
      }
    }
    else {
      fVal2 = *(float *)(arg1 + 0x324) + 75.85185;
      *(float *)(arg1 + 0x324) = fVal2;
      if (*(float *)(arg1 + 800) < fVal2) {
label_004651ec:
        *(uint32_t *)(arg1 + 0x324) = *(uint32_t *)(arg1 + 800);
      }
    }
  }
  else if (bVal5) {
    if ((*(float *)(arg1 + 800) < *(float *)(arg1 + 0x324)) &&
       (fVal2 = *(float *)(arg1 + 0x324) - 113.77778, *(float *)(arg1 + 0x324) = fVal2,
       fVal2 < *(float *)(arg1 + 800))) goto label_004651ec;
  }
  else {
    fVal2 = *(float *)(arg1 + 0x324) + 113.77778;
    *(float *)(arg1 + 0x324) = fVal2;
    if (*(float *)(arg1 + 800) < fVal2) {
      *(uint32_t *)(arg1 + 0x324) = *(uint32_t *)(arg1 + 800);
    }
  }
  local_12c = *(float *)(arg1 + 0x324);
  local_108 = local_12c * *(float *)(arg1 + 0xfc);
  local_104 = local_12c * *(float *)(arg1 + 0x108);
  local_fc = (double)((uint64_t)(((uint64_t)(local_104) << 32) | ((uint64_t)((float)local_fc) & 0xFFFFFFFFULL)));
  local_f4 = local_12c * *(float *)(arg1 + 0x114);
  local_100 = local_f4 + local_100;
label_00465240:
  cVal8 = HumanView_WeaponAtTarget(arg1);
  if (cVal8 == '\0') {
    if (*(float *)(arg1 + 0x1d0) <= *(float *)(arg1 + 0x1cc)) {
      if ((*(float *)(arg1 + 0x1d0) < *(float *)(arg1 + 0x1cc)) &&
         (fVal2 = *(float *)(arg1 + 0x1cc) - *(float *)(arg1 + 0x1d4),
         *(float *)(arg1 + 0x1cc) = fVal2, fVal2 < *(float *)(arg1 + 0x1d0))) {
        *(uint32_t *)(arg1 + 0x1cc) = *(uint32_t *)(arg1 + 0x1d0);
      }
    }
    else {
      fVal2 = *(float *)(arg1 + 0x1d4) + *(float *)(arg1 + 0x1cc);
      *(float *)(arg1 + 0x1cc) = fVal2;
      if (*(float *)(arg1 + 0x1d0) < fVal2) {
        *(uint32_t *)(arg1 + 0x1cc) = *(uint32_t *)(arg1 + 0x1d0);
      }
    }
    if (*(float *)(arg1 + 0x1dc) <= *(float *)(arg1 + 0x1d8)) {
      if ((*(float *)(arg1 + 0x1dc) < *(float *)(arg1 + 0x1d8)) &&
         (fVal2 = *(float *)(arg1 + 0x1d8) - *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e0)),
         *(float *)(arg1 + 0x1d8) = fVal2, fVal2 < *(float *)(arg1 + 0x1dc))) {
        *(uint32_t *)(arg1 + 0x1d8) = *(uint32_t *)(arg1 + 0x1dc);
      }
    }
    else {
      fVal2 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e0)) + *(float *)(arg1 + 0x1d8);
      *(float *)(arg1 + 0x1d8) = fVal2;
      if (*(float *)(arg1 + 0x1dc) < fVal2) {
        *(uint32_t *)(arg1 + 0x1d8) = *(uint32_t *)(arg1 + 0x1dc);
      }
    }
  }
  if (*(char *)(arg1 + 0xd9) != '\0') {
    Matrix_SetEuler
              (&local_f0,*(uint32_t *)(arg1 + 0x1cc),0,*(uint32_t *)(arg1 + 0x1d8));
    if (*(int32_t *)(arg1 + 0x1ec) != 0) {
      Matrix_SetRotX(&local_f0,0xbfc90fdb);
    }
    local_b0 = (double)((uint64_t)(((uint64_t)(local_d4 * *(float *)(arg1 + 0x100) +
                                local_ec * *fPtr1 + local_e0 * *(float *)(arg1 + 0xfc)) << 32) | ((uint64_t)(local_d8 * *(float *)(arg1 + 0x100) +
                                local_f0 * *fPtr1 + local_e4 * *(float *)(arg1 + 0xfc)) & 0xFFFFFFFFULL)));
    local_a8 = (double)((uint64_t)(((uint64_t)(local_f0 * *(float *)(arg1 + 0x104) +
                                local_d8 * *(float *)(arg1 + 0x10c) +
                                local_e4 * *(float *)(arg1 + 0x108)) << 32) | ((uint64_t)(local_d0 * *(float *)(arg1 + 0x100) +
                                local_e8 * *fPtr1 + local_dc * *(float *)(arg1 + 0xfc)) & 0xFFFFFFFFULL)));
    local_a0 = (double)((uint64_t)(((uint64_t)(local_e8 * *(float *)(arg1 + 0x104) +
                                local_d0 * *(float *)(arg1 + 0x10c) +
                                local_dc * *(float *)(arg1 + 0x108)) << 32) | ((uint64_t)(local_ec * *(float *)(arg1 + 0x104) +
                                local_d4 * *(float *)(arg1 + 0x10c) +
                                local_e0 * *(float *)(arg1 + 0x108)) & 0xFFFFFFFFULL)));
    local_98 = local_e4 * *(float *)(arg1 + 0x114) +
               local_f0 * *(float *)(arg1 + 0x110) + local_d8 * *(float *)(arg1 + 0x118);
    local_94 = local_e0 * *(float *)(arg1 + 0x114) +
               local_ec * *(float *)(arg1 + 0x110) + local_d4 * *(float *)(arg1 + 0x118);
    fPtr1 = (float *)(arg1 + 0x78);
    local_8c = *(int32_t *)(arg1 + 0x11c) + 1 + local_cc;
    *(uint8_t *)(arg1 + 0xda) = 1;
    local_90 = local_dc * *(float *)(arg1 + 0x114) +
               local_e8 * *(float *)(arg1 + 0x110) + local_d0 * *(float *)(arg1 + 0x118);
    fPtr13 = (float *)&local_b0;
    fPtr16 = fPtr1;
    for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
      *fPtr16 = *fPtr13;
      fPtr13 = fPtr13 + 1;
      fPtr16 = fPtr16 + 1;
    }
    fPtr13 = (float *)(arg1 + 0x1f0);
    BoneObj_GetRootMotion(fPtr13,arg1 + 0x1fc,arg1 + 0x68);
    *(uint32_t *)(arg1 + 0x20c) = 0xffffffff;
    BoneObj_GetEvents(arg1 + 0x208,arg1 + 0x68);
    if (*(int32_t *)(arg1 + 0x20c) != -1) {
      local_12c = *(float *)(arg1 + 0x84) * *(float *)(arg1 + 0x218) +
                  *(float *)(arg1 + 0x88) * *(float *)(arg1 + 0x21c) +
                  *(float *)(arg1 + 0x8c) * *(float *)(arg1 + 0x220);
      local_128 = *(float *)(arg1 + 0x90) * *(float *)(arg1 + 0x218) +
                  *(float *)(arg1 + 0x94) * *(float *)(arg1 + 0x21c) +
                  *(float *)(arg1 + 0x98) * *(float *)(arg1 + 0x220);
      local_124 = (double)(*(float *)(arg1 + 0x218) * *fPtr1 +
                           *(float *)(arg1 + 0x7c) * *(float *)(arg1 + 0x21c) +
                           *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x220) +
                          (float)*(double *)(arg1 + 0x20));
      local_11c = (double)(local_12c + (float)*(double *)(arg1 + 0x28));
      local_114 = (double)(local_128 + (float)*(double *)(arg1 + 0x30));
      AnimTrigger_Fire(*(int32_t *)(arg1 + 0x20c),arg1,&local_124);
    }
    HumanView_GetEye(&local_124,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x4ec)));
    local_12c = *(float *)(arg1 + 0x84) * *fPtr13 +
                *(float *)(arg1 + 0x88) * *(float *)(arg1 + 500) +
                *(float *)(arg1 + 0x8c) * *(float *)(arg1 + 0x1f8);
    local_128 = *(float *)(arg1 + 0x90) * *fPtr13 +
                *(float *)(arg1 + 0x94) * *(float *)(arg1 + 500) +
                *(float *)(arg1 + 0x98) * *(float *)(arg1 + 0x1f8);
    local_124 = (double)(local_108 +
                        *fPtr1 * *fPtr13 +
                        *(float *)(arg1 + 0x7c) * *(float *)(arg1 + 500) +
                        *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x1f8) + (float)local_124)
    ;
    local_11c = (double)(local_104 + local_12c + (float)local_11c);
    local_114 = (double)(local_100 + local_128 + (float)local_114);
    uVal9 = Game_GetWorld(arg1,&local_124,*(uint32_t *)(arg1 + 0xa0));
    DynCube_Move(uVal9);
  }
  return;
}
