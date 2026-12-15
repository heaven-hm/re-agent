/*
 * Project I.G.I. (2000) - decompiled function 00474420
 *
 * Name      : StationaryGun_Aim
 * Module    : world
 * Signature : uint32_t StationaryGun_Aim(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Aim(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  float * fPtr4;
  double * dPtr5;
  float * fPtr6;
  float * fPtr7;
  uint32_t * uPtr8;
  uint32_t local_7c;
  double local_68;
  double local_60;
  double local_58;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  iVal2 = WeaponSlots_Get(arg1 + 0x20c,0);
  local_7c = 1;
  if (iVal2 != 0) {
    fPtr6 = (float *)(arg1 + 0x70);
    Matrix_SetRotZ(fPtr6,*(uint32_t *)(arg1 + 0x204));
    local_28[0] = *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x7c) +
                  *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x88) +
                  *(float *)(arg1 + 0x108) * *fPtr6;
    local_28[1] = *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x74) +
                  *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x80) +
                  *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x8c);
    local_28[2] = *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x78) +
                  *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x84) +
                  *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x90);
    local_28[3] = *fPtr6 * *(float *)(arg1 + 0x114) +
                  *(float *)(arg1 + 0x118) * *(float *)(arg1 + 0x7c) +
                  *(float *)(arg1 + 0x88) * *(float *)(arg1 + 0x11c);
    local_18 = *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x74) +
               *(float *)(arg1 + 0x11c) * *(float *)(arg1 + 0x8c) +
               *(float *)(arg1 + 0x118) * *(float *)(arg1 + 0x80);
    local_14 = *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x78) +
               *(float *)(arg1 + 0x11c) * *(float *)(arg1 + 0x90) +
               *(float *)(arg1 + 0x118) * *(float *)(arg1 + 0x84);
    local_10 = *(float *)(arg1 + 0x120) * *fPtr6 +
               *(float *)(arg1 + 0x128) * *(float *)(arg1 + 0x88) +
               *(float *)(arg1 + 0x124) * *(float *)(arg1 + 0x7c);
    ptrVal1 = *(int32_t **)(arg1 + 0x6c);
    local_4 = *(int32_t *)(arg1 + 300) + 1 + *(int32_t *)(arg1 + 0x94);
    local_c = *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x124) +
              *(float *)(arg1 + 0x120) * *(float *)(arg1 + 0x74) +
              *(float *)(arg1 + 0x128) * *(float *)(arg1 + 0x8c);
    local_8 = *(float *)(arg1 + 0x84) * *(float *)(arg1 + 0x124) +
              *(float *)(arg1 + 0x120) * *(float *)(arg1 + 0x78) +
              *(float *)(arg1 + 0x128) * *(float *)(arg1 + 0x90);
    fPtr4 = local_28;
    fPtr7 = fPtr6;
    for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
      *fPtr7 = *fPtr4;
      fPtr4 = fPtr4 + 1;
      fPtr7 = fPtr7 + 1;
    }
    if ((ptrVal1 != (int32_t *)0x0) && (*(int16_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x7c) < 1))
    {
      local_7c = 0;
    }
    Model_GetPoint(&local_68,arg1,local_7c);
    local_68 = local_68 + *(double *)(arg1 + 0x20);
    local_60 = local_60 + *(double *)(arg1 + 0x28);
    local_58 = local_58 + *(double *)(arg1 + 0x30);
    Matrix_SetEuler(local_50,*(uint32_t *)(arg1 + 0x200),0,0x40490fdb);
    local_28[0] = local_50[3] * *(float *)(arg1 + 0x74) +
                  local_38 * *(float *)(arg1 + 0x78) + local_50[0] * *fPtr6;
    local_28[1] = local_40 * *(float *)(arg1 + 0x74) +
                  local_34 * *(float *)(arg1 + 0x78) + local_50[1] * *fPtr6;
    local_28[2] = local_3c * *(float *)(arg1 + 0x74) +
                  local_30 * *(float *)(arg1 + 0x78) + local_50[2] * *fPtr6;
    local_28[3] = local_50[3] * *(float *)(arg1 + 0x80) +
                  local_38 * *(float *)(arg1 + 0x84) + local_50[0] * *(float *)(arg1 + 0x7c);
    local_18 = local_40 * *(float *)(arg1 + 0x80) +
               local_34 * *(float *)(arg1 + 0x84) + local_50[1] * *(float *)(arg1 + 0x7c);
    local_14 = local_3c * *(float *)(arg1 + 0x80) +
               local_30 * *(float *)(arg1 + 0x84) + local_50[2] * *(float *)(arg1 + 0x7c);
    local_4 = *(int32_t *)(arg1 + 0x94) + 1 + local_2c;
    local_10 = local_50[3] * *(float *)(arg1 + 0x8c) +
               local_38 * *(float *)(arg1 + 0x90) + local_50[0] * *(float *)(arg1 + 0x88);
    local_c = local_40 * *(float *)(arg1 + 0x8c) +
              local_34 * *(float *)(arg1 + 0x90) + local_50[1] * *(float *)(arg1 + 0x88);
    local_8 = local_3c * *(float *)(arg1 + 0x8c) +
              local_30 * *(float *)(arg1 + 0x90) + local_50[2] * *(float *)(arg1 + 0x88);
    fPtr6 = local_28;
    fPtr4 = local_50;
    for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
      *fPtr4 = *fPtr6;
      fPtr6 = fPtr6 + 1;
      fPtr4 = fPtr4 + 1;
    }
    Weapon_Move(iVal2,&local_68,local_50);
    dPtr5 = &local_68;
    uPtr8 = (uint32_t *)(arg1 + 0x170);
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr8 = *(uint32_t *)dPtr5;
      dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
      uPtr8 = uPtr8 + 1;
    }
    iVal2 = *(int32_t *)(arg1 + 0x208);
    fPtr6 = local_50;
    fPtr4 = (float *)(arg1 + 0x188);
    for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
      *fPtr4 = *fPtr6;
      fPtr6 = fPtr6 + 1;
      fPtr4 = fPtr4 + 1;
    }
    if (iVal2 != 0) {
      local_68 = (double)((local_50[2] * 819.2 - local_50[1] * 2048.0) + (float)local_68);
      local_60 = (double)((local_3c * 819.2 - local_40 * 2048.0) + (float)local_60);
      local_58 = (double)((local_30 * 819.2 - local_34 * 2048.0) + (float)local_58);
      HumanView_SetCamera(*(uint32_t *)(iVal2 + 0x4ec),&local_68,local_50);
    }
  }
  return;
}
