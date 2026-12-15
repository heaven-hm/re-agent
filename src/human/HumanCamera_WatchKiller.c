/*
 * Project I.G.I. (2000) - decompiled function 004849B0
 *
 * Name      : HumanCamera_WatchKiller
 * Module    : human
 * Signature : uint32_t HumanCamera_WatchKiller(int32_t arg1)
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

uint32_t HumanCamera_WatchKiller(int32_t arg1)
{
  long double fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  double * dPtr6;
  uint64_t * uPtr7;
  long double fVal8;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  int32_t local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  int32_t local_ec;
  uint64_t local_e8;
  uint64_t local_e0;
  uint64_t local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  int32_t local_c4;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  uint8_t local_78 [4];
  int32_t local_74;
  uint8_t local_70 [8];
  uint32_t local_68 [20];
  int32_t local_18;

  iVal4 = **(int32_t **)(arg1 + 0x68);
  uPtr5 = (uint32_t *)(iVal4 + 0x20);
  uPtr7 = &local_e8;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)uPtr7 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
  }
  uPtr5 = (uint32_t *)(**(int32_t **)(iVal4 + 0xde8) + 0x20);
  dPtr6 = &local_90;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)dPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  local_80 = local_80 + 4096.0;
  uPtr7 = &local_e8;
  dPtr6 = &local_a8;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)dPtr6 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  local_c0 = local_90 - local_e8;
  local_b8 = local_88 - local_e0;
  local_b0 = local_80 - local_d8;
  local_98 = local_d8 + 4096.0;
  fVal8 = (long double)Vec3d_Length(&local_c0);
  if ((long double)0.0 < fVal8) {
    fVal8 = (long double)10240.0 / fVal8;
    local_c0 = (double)(fVal8 * (long double)local_c0);
    local_b8 = (double)(fVal8 * (long double)local_b8);
    fVal1 = (long double)local_b0;
    local_b0 = (double)(fVal8 * fVal1);
    local_e8 = local_a8 - local_c0;
    local_e0 = local_a0 - local_b8;
    local_d8 = (double)((long double)local_98 - fVal8 * fVal1);
    local_74 = iVal4;
    uVal2 = Game_GetEvent8(local_78,0xffffffff);
    uVal2 = Game_GetWorld(local_70,&local_a8,&local_e8,1,uVal2);
    Coll_Lines(uVal2);
    iVal4 = 6;
    if (local_18 == 0) {
      uPtr7 = &local_e8;
      dPtr6 = &local_a8;
      for (; iVal4 != 0; iVal4 = iVal4 + -1) {
        *(uint32_t *)dPtr6 = *(uint32_t *)uPtr7;
        uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
        dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
      }
    }
    else {
      uPtr5 = local_68;
      dPtr6 = &local_a8;
      for (; iVal4 != 0; iVal4 = iVal4 + -1) {
        *(uint32_t *)dPtr6 = *uPtr5;
        uPtr5 = uPtr5 + 1;
        dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
      }
    }
  }
  HumanCamera_LookAt(&local_138,&local_a8,&local_90);
  dPtr6 = &local_a8;
  uPtr5 = (uint32_t *)(arg1 + 0x20);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = *(uint32_t *)dPtr6;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    uPtr5 = uPtr5 + 1;
  }
  Matrix_SetRotX(&local_110,0xbfc90fdb);
  local_e8 = (double)((uint64_t)(((uint64_t)(local_10c * local_138 + local_100 * local_134 + local_f4 * local_130) << 32) | ((uint64_t)(local_110 * local_138 + local_104 * local_134 + local_f8 * local_130) & 0xFFFFFFFFULL)));
  local_e0 = (double)((uint64_t)(((uint64_t)(local_12c * local_110 + local_128 * local_104 + local_124 * local_f8) << 32) | ((uint64_t)(local_108 * local_138 + local_fc * local_134 + local_f0 * local_130) & 0xFFFFFFFFULL)));
  local_d8 = (double)((uint64_t)(((uint64_t)(local_12c * local_108 + local_128 * local_fc + local_124 * local_f0) << 32) | ((uint64_t)(local_12c * local_10c + local_128 * local_100 + local_124 * local_f4) & 0xFFFFFFFFULL)));
  local_c4 = local_ec + 1 + local_114;
  local_d0 = local_120 * local_110 + local_11c * local_104 + local_118 * local_f8;
  local_cc = local_120 * local_10c + local_11c * local_100 + local_118 * local_f4;
  local_c8 = local_120 * local_108 + local_11c * local_fc + local_118 * local_f0;
  uPtr7 = &local_e8;
  uPtr5 = (uint32_t *)(arg1 + 0x38);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    uPtr5 = uPtr5 + 1;
  }
  return;
}
