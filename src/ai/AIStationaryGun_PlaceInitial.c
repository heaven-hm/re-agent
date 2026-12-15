/*
 * Project I.G.I. (2000) - decompiled function 0046EC90
 *
 * Name      : AIStationaryGun_PlaceInitial
 * Module    : ai
 * Signature : uint32_t AIStationaryGun_PlaceInitial(int32_t arg1, float *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIStationaryGun_PlaceInitial(int32_t arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  int32_t iVal6;
  double * dPtr7;
  float * fPtr8;
  uint32_t * uPtr9;
  float * fPtr10;
  float local_94 [4];
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int32_t local_70;
  float local_6c [4];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int32_t local_48;
  float local_44 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int32_t local_20;
  int32_t local_1c;
  double local_18;
  double local_10;
  double local_8;

  local_1c = WeaponSlots_Get(arg1 + 0x1c4,0);
  if (local_1c != 0) {
    Matrix_SetRotZ(local_94,*(uint32_t *)(arg1 + 0x1c0));
    local_6c[0] = local_94[3] * *(float *)(arg1 + 0x10c) +
                  local_94[0] * *(float *)(arg1 + 0x108) + local_7c * *(float *)(arg1 + 0x110)
    ;
    local_6c[1] = local_84 * *(float *)(arg1 + 0x10c) +
                  local_94[1] * *(float *)(arg1 + 0x108) + local_78 * *(float *)(arg1 + 0x110)
    ;
    local_6c[2] = local_80 * *(float *)(arg1 + 0x10c) +
                  local_94[2] * *(float *)(arg1 + 0x108) + local_74 * *(float *)(arg1 + 0x110)
    ;
    fVal3 = local_94[3] * *(float *)(arg1 + 0x118) +
            local_94[0] * *(float *)(arg1 + 0x114) + local_7c * *(float *)(arg1 + 0x11c);
    local_6c[3] = fVal3;
    local_5c = local_84 * *(float *)(arg1 + 0x118) +
               local_94[1] * *(float *)(arg1 + 0x114) + local_78 * *(float *)(arg1 + 0x11c);
    local_58 = local_80 * *(float *)(arg1 + 0x118) +
               local_94[2] * *(float *)(arg1 + 0x114) + local_74 * *(float *)(arg1 + 0x11c);
    fVal4 = local_94[3] * *(float *)(arg1 + 0x124) +
            local_94[0] * *(float *)(arg1 + 0x120) + local_7c * *(float *)(arg1 + 0x128);
    local_54 = fVal4;
    iVal6 = *(int32_t *)(arg1 + 300) + 1 + local_70;
    local_48 = iVal6;
    local_50 = local_84 * *(float *)(arg1 + 0x124) +
               local_94[1] * *(float *)(arg1 + 0x120) + local_78 * *(float *)(arg1 + 0x128);
    local_4c = local_80 * *(float *)(arg1 + 0x124) +
               local_94[2] * *(float *)(arg1 + 0x120) + local_74 * *(float *)(arg1 + 0x128);
    fVal1 = arg2[2];
    fVal2 = arg2[1];
    fPtr8 = local_6c;
    fPtr10 = local_94;
    for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
      *fPtr10 = *fPtr8;
      fPtr8 = fPtr8 + 1;
      fPtr10 = fPtr10 + 1;
    }
    local_44[0] = local_6c[0] * *arg2 + fVal3 * fVal2 + fVal4 * fVal1;
    local_44[1] = local_6c[1] * *arg2 + local_5c * arg2[1] + local_50 * arg2[2];
    local_44[2] = local_6c[2] * *arg2 + local_58 * arg2[1] + local_4c * arg2[2];
    local_44[3] = local_6c[3] * arg2[4] + local_54 * arg2[5] + local_6c[0] * arg2[3];
    local_34 = local_5c * arg2[4] + local_50 * arg2[5] + local_6c[1] * arg2[3];
    local_20 = (int32_t)arg2[9] + 1 + iVal6;
    local_30 = local_58 * arg2[4] + local_4c * arg2[5] + local_6c[2] * arg2[3];
    local_2c = local_6c[3] * arg2[7] + local_54 * arg2[8] + local_6c[0] * arg2[6];
    local_28 = local_5c * arg2[7] + local_50 * arg2[8] + local_6c[1] * arg2[6];
    local_24 = local_58 * arg2[7] + local_4c * arg2[8] + local_6c[2] * arg2[6];
    fPtr8 = local_44;
    fPtr10 = (float *)(arg1 + 0x70);
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr10 = *fPtr8;
      fPtr8 = fPtr8 + 1;
      fPtr10 = fPtr10 + 1;
    }
    Model_GetPoint(&local_18,arg1,1);
    local_18 = local_18 + *(double *)(arg1 + 0x20);
    local_10 = local_10 + *(double *)(arg1 + 0x28);
    local_8 = local_8 + *(double *)(arg1 + 0x30);
    Matrix_SetEuler
              (local_94,*(uint32_t *)(arg1 + 0x1bc),*(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x1e4)),
               *(float *)(arg1 + 0x1c0) + 3.1415927);
    iVal6 = local_1c;
    fVal1 = local_94[3] * *(float *)(arg1 + 0x10c) +
            local_94[0] * *(float *)(arg1 + 0x108) + local_7c * *(float *)(arg1 + 0x110);
    local_6c[1] = local_84 * *(float *)(arg1 + 0x10c) +
                  local_94[1] * *(float *)(arg1 + 0x108) + local_78 * *(float *)(arg1 + 0x110)
    ;
    local_6c[2] = local_80 * *(float *)(arg1 + 0x10c) +
                  local_94[2] * *(float *)(arg1 + 0x108) + local_74 * *(float *)(arg1 + 0x110)
    ;
    fVal2 = local_94[3] * *(float *)(arg1 + 0x118) +
            local_94[0] * *(float *)(arg1 + 0x114) + local_7c * *(float *)(arg1 + 0x11c);
    local_5c = local_84 * *(float *)(arg1 + 0x118) +
               local_94[1] * *(float *)(arg1 + 0x114) + local_78 * *(float *)(arg1 + 0x11c);
    local_58 = local_80 * *(float *)(arg1 + 0x118) +
               local_94[2] * *(float *)(arg1 + 0x114) + local_74 * *(float *)(arg1 + 0x11c);
    fVal3 = local_94[3] * *(float *)(arg1 + 0x124) +
            local_94[0] * *(float *)(arg1 + 0x120) + local_7c * *(float *)(arg1 + 0x128);
    local_50 = local_84 * *(float *)(arg1 + 0x124) +
               local_94[1] * *(float *)(arg1 + 0x120) + local_78 * *(float *)(arg1 + 0x128);
    local_4c = local_80 * *(float *)(arg1 + 0x124) +
               local_94[2] * *(float *)(arg1 + 0x120) + local_74 * *(float *)(arg1 + 0x128);
    local_44[0] = fVal2 * arg2[1] + fVal3 * arg2[2] + fVal1 * *arg2;
    local_44[1] = local_5c * arg2[1] + local_50 * arg2[2] + local_6c[1] * *arg2;
    local_44[2] = local_58 * arg2[1] + local_4c * arg2[2] + local_6c[2] * *arg2;
    local_44[3] = fVal1 * arg2[3] + fVal2 * arg2[4] + fVal3 * arg2[5];
    local_34 = local_6c[1] * arg2[3] + local_5c * arg2[4] + local_50 * arg2[5];
    local_30 = local_6c[2] * arg2[3] + local_58 * arg2[4] + local_4c * arg2[5];
    local_2c = fVal2 * arg2[7] + fVal3 * arg2[8] + fVal1 * arg2[6];
    local_28 = local_5c * arg2[7] + local_50 * arg2[8] + local_6c[1] * arg2[6];
    local_20 = (int32_t)arg2[9] + *(int32_t *)(arg1 + 300) + 2 + local_70;
    local_24 = local_58 * arg2[7] + local_4c * arg2[8] + local_6c[2] * arg2[6];
    fPtr8 = local_44;
    fPtr10 = local_94;
    for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
      *fPtr10 = *fPtr8;
      fPtr8 = fPtr8 + 1;
      fPtr10 = fPtr10 + 1;
    }
    Weapon_Move(iVal6,&local_18,local_94);
    dPtr7 = &local_18;
    uPtr9 = (uint32_t *)(arg1 + 0x178);
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr9 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      uPtr9 = uPtr9 + 1;
    }
    fPtr8 = local_94;
    fPtr10 = (float *)(arg1 + 400);
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr10 = *fPtr8;
      fPtr8 = fPtr8 + 1;
      fPtr10 = fPtr10 + 1;
    }
  }
  return;
}
