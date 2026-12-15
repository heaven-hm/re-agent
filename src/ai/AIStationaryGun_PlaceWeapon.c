/*
 * Project I.G.I. (2000) - decompiled function 00470050
 *
 * Name      : AIStationaryGun_PlaceWeapon
 * Module    : ai
 * Signature : uint32_t AIStationaryGun_PlaceWeapon(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIStationaryGun_PlaceWeapon(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  double * dPtr4;
  float * fPtr5;
  uint32_t * uPtr6;
  float * fPtr7;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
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
  float local_1c;
  double local_18;
  double local_10;
  double local_8;

  uVal2 = WeaponSlots_Get(arg1 + 0x1c4,0);
  Model_GetPoint(&local_18,arg1,1);
  local_18 = local_18 + *(double *)(arg1 + 0x20);
  local_10 = local_10 + *(double *)(arg1 + 0x28);
  local_8 = local_8 + *(double *)(arg1 + 0x30);
  Matrix_SetEuler
            (&local_94,*(uint32_t *)(arg1 + 0x1bc),0,*(uint32_t *)(arg1 + 0x1c0));
  iVal3 = *(int32_t *)(arg1 + 0x130);
  local_44[0] = local_94 * *(float *)(iVal3 + 0x70) +
                local_7c * *(float *)(iVal3 + 0x78) + local_88 * *(float *)(iVal3 + 0x74);
  local_44[1] = local_90 * *(float *)(iVal3 + 0x70) +
                local_78 * *(float *)(iVal3 + 0x78) + local_84 * *(float *)(iVal3 + 0x74);
  local_44[2] = local_8c * *(float *)(iVal3 + 0x70) +
                local_74 * *(float *)(iVal3 + 0x78) + local_80 * *(float *)(iVal3 + 0x74);
  local_44[3] = local_88 * *(float *)(iVal3 + 0x80) +
                local_94 * *(float *)(iVal3 + 0x7c) + local_7c * *(float *)(iVal3 + 0x84);
  local_34 = local_84 * *(float *)(iVal3 + 0x80) +
             local_90 * *(float *)(iVal3 + 0x7c) + local_78 * *(float *)(iVal3 + 0x84);
  local_30 = local_80 * *(float *)(iVal3 + 0x80) +
             local_8c * *(float *)(iVal3 + 0x7c) + local_74 * *(float *)(iVal3 + 0x84);
  local_2c = local_94 * *(float *)(iVal3 + 0x88) +
             local_7c * *(float *)(iVal3 + 0x90) + local_88 * *(float *)(iVal3 + 0x8c);
  local_28 = local_90 * *(float *)(iVal3 + 0x88) +
             local_78 * *(float *)(iVal3 + 0x90) + local_84 * *(float *)(iVal3 + 0x8c);
  local_20 = *(int32_t *)(iVal3 + 0x94) + 1 + local_70;
  local_24 = local_8c * *(float *)(iVal3 + 0x88) +
             local_74 * *(float *)(iVal3 + 0x90) + local_80 * *(float *)(iVal3 + 0x8c);
  fVal1 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4));
  fPtr5 = local_44;
  fPtr7 = local_6c;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  local_1c = fVal1;
  if (fVal1 != 0.0) {
    Matrix_SetRotY(&local_94,fVal1);
    local_44[0] = local_6c[0] * local_94 + local_6c[1] * local_88 + local_6c[2] * local_7c;
    local_44[1] = local_6c[0] * local_90 + local_6c[1] * local_84 + local_6c[2] * local_78;
    local_44[2] = local_6c[0] * local_8c + local_6c[1] * local_80 + local_6c[2] * local_74;
    local_44[3] = local_6c[3] * local_94 + local_5c * local_88 + local_58 * local_7c;
    local_34 = local_6c[3] * local_90 + local_5c * local_84 + local_58 * local_78;
    local_30 = local_6c[3] * local_8c + local_5c * local_80 + local_58 * local_74;
    local_2c = local_54 * local_94 + local_50 * local_88 + local_4c * local_7c;
    local_20 = local_48 + 1 + local_70;
    local_28 = local_54 * local_90 + local_50 * local_84 + local_4c * local_78;
    local_24 = local_54 * local_8c + local_50 * local_80 + local_4c * local_74;
    fPtr5 = local_44;
    fPtr7 = local_6c;
    for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
      *fPtr7 = *fPtr5;
      fPtr5 = fPtr5 + 1;
      fPtr7 = fPtr7 + 1;
    }
  }
  Weapon_Move(uVal2,&local_18,local_6c);
  dPtr4 = &local_18;
  uPtr6 = (uint32_t *)(arg1 + 0x178);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    uPtr6 = uPtr6 + 1;
  }
  fPtr5 = local_6c;
  fPtr7 = (float *)(arg1 + 400);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  return;
}
