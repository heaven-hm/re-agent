/*
 * Project I.G.I. (2000) - decompiled function 00482D70
 *
 * Name      : HumanCamera_ThirdPersonUpdate
 * Module    : human
 * Signature : uint32_t HumanCamera_ThirdPersonUpdate(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_ThirdPersonUpdate(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  int32_t iVal7;
  float * fPtr8;
  uint32_t * uPtr9;
  double * dPtr10;
  uint64_t * uPtr11;
  float * fPtr12;
  uint32_t * uPtr13;
  long double fVal14;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int32_t local_a0;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int32_t local_78;
  float local_74;
  uint64_t local_70;
  uint64_t local_68;
  double local_60;
  uint32_t local_58 [4];
  double local_48;
  uint64_t local_40;
  uint64_t local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int32_t local_1c;
  double local_18;
  double local_10;
  double local_8;

  if (*(float *)(arg1 + 0x110) == 0.0) {
    uPtr9 = (uint32_t *)(arg1 + 0x70);
    dPtr10 = &local_18;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *(uint32_t *)dPtr10 = *uPtr9;
      uPtr9 = uPtr9 + 1;
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    }
    fPtr8 = (float *)(arg1 + 0x88);
    fPtr12 = local_9c;
    for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
      *fPtr12 = *fPtr8;
      fPtr8 = fPtr8 + 1;
      fPtr12 = fPtr12 + 1;
    }
    local_74 = *(float *)(arg1 + 0xb0);
    uPtr9 = (uint32_t *)(arg1 + 0x70);
    uPtr13 = (uint32_t *)(arg1 + 0xf0);
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr13 = *uPtr9;
      uPtr9 = uPtr9 + 1;
      uPtr13 = uPtr13 + 1;
    }
  }
  else {
    Matrix_SetEuler
              (&local_c4,*(uint32_t *)(arg1 + 0x108),0,*(uint32_t *)(arg1 + 0x10c));
    fVal4 = -*(float *)(arg1 + 0x110);
    fVal5 = local_c0 * fVal4;
    local_70 = (double)fVal5;
    fVal6 = local_b4 * fVal4;
    local_68 = (double)fVal6;
    fVal4 = fVal4 * local_a8;
    local_40 = (double)(*(float *)(arg1 + 0xb4) * fVal5 +
                       *(float *)(arg1 + 0xb8) * fVal6 + *(float *)(arg1 + 0xbc) * fVal4);
    local_38 = (double)(*(float *)(arg1 + 0xc0) * fVal5 +
                       *(float *)(arg1 + 0xc4) * fVal6 + *(float *)(arg1 + 200) * fVal4);
    fVal1 = *(float *)(arg1 + 0xd4);
    fVal2 = *(float *)(arg1 + 0xd0);
    fVal3 = *(float *)(arg1 + 0xcc);
    uPtr9 = (uint32_t *)(arg1 + 0x70);
    uPtr11 = &local_70;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *(uint32_t *)uPtr11 = *uPtr9;
      uPtr9 = uPtr9 + 1;
      uPtr11 = (uint64_t *)((int32_t)uPtr11 + 4);
    }
    uPtr9 = (uint32_t *)(arg1 + 0xf0);
    uPtr13 = local_58;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr13 = *uPtr9;
      uPtr9 = uPtr9 + 1;
      uPtr13 = uPtr13 + 1;
    }
    local_48 = local_48 * 0.95 + local_60 * 0.05;
    local_58[0] = (uint32_t)local_70;
    local_18 = local_70 + local_40;
    local_58[1] = igi_subpiece32((const void *)&(local_70), 4);
    local_58[2] = (uint32_t)local_68;
    local_58[3] = igi_subpiece32((const void *)&(local_68), 4);
    local_10 = local_68 + local_38;
    uPtr9 = local_58;
    uPtr13 = (uint32_t *)(arg1 + 0xf0);
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr13 = *uPtr9;
      uPtr9 = uPtr9 + 1;
      uPtr13 = uPtr13 + 1;
    }
    local_8 = (double)((float)local_48 + fVal3 * fVal5 + fVal2 * fVal6 + fVal4 * fVal1);
    HumanCamera_LookAt(local_9c,&local_18,local_58);
    fVal14 = (long double)fptan((long double)0.7853981852531433);
    local_74 = (float)fVal14;
  }
  Matrix_SetRotX(&local_c4,0xbfc90fdb);
  local_40 = (double)((uint64_t)(((uint64_t)(local_9c[0] * local_c0 +
                              local_9c[1] * local_b4 + local_9c[2] * local_a8) << 32) | ((uint64_t)(local_9c[0] * local_c4 +
                              local_9c[1] * local_b8 + local_9c[2] * local_ac) & 0xFFFFFFFFULL)));
  local_38 = (double)((uint64_t)(((uint64_t)(local_9c[3] * local_c4 + local_8c * local_b8 + local_88 * local_ac) << 32) | ((uint64_t)(local_9c[0] * local_bc +
                              local_9c[1] * local_b0 + local_9c[2] * local_a4) & 0xFFFFFFFFULL)));
  local_30 = local_9c[3] * local_c0 + local_8c * local_b4 + local_88 * local_a8;
  local_2c = local_9c[3] * local_bc + local_8c * local_b0 + local_88 * local_a4;
  local_28 = local_84 * local_c4 + local_80 * local_b8 + local_7c * local_ac;
  local_1c = local_a0 + 1 + local_78;
  local_24 = local_84 * local_c0 + local_80 * local_b4 + local_7c * local_a8;
  dPtr10 = &local_18;
  uPtr9 = (uint32_t *)(arg1 + 0x20);
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr9 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    uPtr9 = uPtr9 + 1;
  }
  local_20 = local_84 * local_bc + local_80 * local_b0 + local_7c * local_a4;
  *(float *)(arg1 + 0x60) = local_74;
  uPtr11 = &local_40;
  uPtr9 = (uint32_t *)(arg1 + 0x38);
  for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr9 = *(uint32_t *)uPtr11;
    uPtr11 = (uint64_t *)((int32_t)uPtr11 + 4);
    uPtr9 = uPtr9 + 1;
  }
  return;
}
