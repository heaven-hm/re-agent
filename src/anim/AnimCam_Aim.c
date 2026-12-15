/*
 * Project I.G.I. (2000) - decompiled function 00529010
 *
 * Name      : AnimCam_Aim
 * Module    : anim
 * Signature : uint32_t AnimCam_Aim(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimCam_Aim(int32_t arg1)
{
  double dVal1;
  double dVal2;
  float fVal3;
  float fVal4;
  bool bVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint64_t * uPtr8;
  float * fPtr9;
  double * dPtr10;
  uint32_t * uPtr11;
  float * fPtr12;
  float stackF_160;
  float stackF_158;
  uint64_t stackU_154;
  double stackD_14c;
  double stackD_144;
  float local_13c [7];
  float stackF_120;
  float stackF_11c;
  int32_t stackI_118;
  float stackF_114;
  float stackF_110;
  float stackF_10c;
  float stackF_108;
  float stackF_104;
  float stackF_100;
  float stackF_fc;
  float stackF_f8;
  float stackF_f4;
  float stackF_ec;
  float stackF_e8;
  float stackF_e4;
  float stackF_e0;
  float stackF_dc;
  float stackF_d8;
  float stackF_d4;
  float stackF_d0;
  float stackF_cc;
  float stackF_c8;
  float stackF_c4;
  float stackF_c0;
  int32_t stackI_bc;
  float local_b8 [6];
  double local_a0;
  double local_98;
  double local_90;
  float stackF_88;
  float stackF_84;
  float stackF_80;
  float local_60 [20];
  uint32_t local_10;

  bVal5 = false;
  local_a0 = 0.0;
  local_98 = 0.0;
  local_90 = 0.0;
  local_b8[0] = 0.0;
  local_b8[1] = 0.0;
  local_b8[2] = 0.0;
  local_b8[3] = 0.0;
  local_b8[4] = 0.0;
  local_b8[5] = 0.0;
  local_13c[0] = 0.0;
  local_13c[1] = 0.0;
  local_13c[2] = 0.0;
  local_13c[3] = 0.0;
  local_13c[4] = 0.0;
  local_13c[5] = 0.0;
  if (*(int32_t *)(arg1 + 0x108) < 0) {
    bVal5 = true;
    uPtr7 = (uint32_t *)(arg1 + 0x148);
    uPtr11 = local_b8;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr11 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr11 = uPtr11 + 1;
    }
  }
  else {
    iVal6 = Task_FindById(*(int32_t *)(arg1 + 0x108));
    if (iVal6 != 0) {
      local_10 = 0;
      if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c) * 4))(iVal6,local_60);
        fPtr9 = local_60;
        fPtr12 = local_b8;
        for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
          *fPtr12 = *fPtr9;
          fPtr9 = fPtr9 + 1;
          fPtr12 = fPtr12 + 1;
        }
      }
    }
  }
  if ((*(char *)(arg1 + 0x140) == '\0') || (*(char *)(arg1 + 0x19c) == '\0')) {
    *(uint8_t *)(arg1 + 0x140) = 1;
    uPtr7 = local_b8;
    uPtr11 = (uint32_t *)(arg1 + 0x110);
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr11 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr11 = uPtr11 + 1;
    }
  }
  else {
    uPtr7 = (uint32_t *)(arg1 + 0x110);
    uPtr11 = local_b8;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr11 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr11 = uPtr11 + 1;
    }
  }
  if ((-1 < *(int32_t *)(arg1 + 0x10c)) &&
     (iVal6 = Task_FindById(*(int32_t *)(arg1 + 0x10c)), iVal6 != 0)) {
    local_10 = 0;
    if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c) * 4) != (CodePointer *)0x0) {
      (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c) * 4))(iVal6,local_60);
      fPtr9 = local_60;
      fPtr12 = local_13c;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *fPtr12 = *fPtr9;
        fPtr9 = fPtr9 + 1;
        fPtr12 = fPtr12 + 1;
      }
    }
  }
  if ((*(char *)(arg1 + 0x141) == '\0') || (*(char *)(arg1 + 0x19d) == '\0')) {
    *(uint8_t *)(arg1 + 0x141) = 1;
    fPtr9 = local_13c;
    fPtr12 = (float *)(arg1 + 0x128);
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr12 = *fPtr9;
      fPtr9 = fPtr9 + 1;
      fPtr12 = fPtr12 + 1;
    }
  }
  else {
    fPtr9 = (float *)(arg1 + 0x128);
    fPtr12 = local_13c;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr12 = *fPtr9;
      fPtr9 = fPtr9 + 1;
      fPtr12 = fPtr12 + 1;
    }
  }
  stackF_160 = (float)((long double)(double)((uint64_t)(((uint64_t)(local_13c[1]) << 32) | ((uint64_t)(local_13c[0]) & 0xFFFFFFFFULL))) -
                      (long double)(double)((uint64_t)(((uint64_t)(local_b8[1]) << 32) | ((uint64_t)(local_b8[0]) & 0xFFFFFFFFULL))));
  fVal3 = (float)(double)((uint64_t)(((uint64_t)(local_13c[3]) << 32) | ((uint64_t)(local_13c[2]) & 0xFFFFFFFFULL))) -
          (float)(double)((uint64_t)(((uint64_t)(local_b8[3]) << 32) | ((uint64_t)(local_b8[2]) & 0xFFFFFFFFULL)));
  stackF_158 = (float)(double)((uint64_t)(((uint64_t)(local_13c[5]) << 32) | ((uint64_t)(local_13c[4]) & 0xFFFFFFFFULL))) -
               (float)(double)((uint64_t)(((uint64_t)(local_b8[5]) << 32) | ((uint64_t)(local_b8[4]) & 0xFFFFFFFFULL)));
  if (stackF_160 == 0.0) {
    if ((fVal3 == 0.0) && (stackF_158 == 0.0)) {
      stackF_160 = 1.0;
    }
    else if ((fVal3 != 0.0) || (stackF_158 != 0.0)) goto label_005292c9;
  }
  else {
label_005292c9:
    fVal4 = 1.0 / SQRT(stackF_158 * stackF_158 + fVal3 * fVal3 + stackF_160 * stackF_160);
    stackF_160 = stackF_160 * fVal4;
    fVal3 = fVal3 * fVal4;
    stackF_158 = stackF_158 * fVal4;
  }
  stackF_88 = fVal3 - 0.0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackD_14c))){(const void *)&(stackD_14c)}), 0, 0.0);
  fVal4 = -(stackF_160 - 0.0);
  stackF_ec = fVal4 * stackF_158 - fVal3 * 0.0;
  local_13c[1] = -(stackF_88 * stackF_158 - stackF_160 * 0.0);
  stackF_e4 = stackF_88 * fVal3 - fVal4 * stackF_160;
  if ((stackF_88 != 0.0) || (fVal4 != 0.0)) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackD_14c))){(const void *)&(stackD_14c)}), 0, 1.0 / SQRT(stackF_88 * stackF_88 + fVal4 * fVal4 + 0.0));
    stackF_88 = stackF_88 * igi_subpiece32((const void *)&(stackD_14c), 0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackD_14c))){(const void *)&(stackD_14c)}), 0, igi_subpiece32((const void *)&(stackD_14c), 0) * 0.0);
  }
  stackU_154 = (double)((uint64_t)(((uint64_t)(fVal4) << 32) | ((uint64_t)(stackF_88) & 0xFFFFFFFFULL)));
  if ((stackF_ec == 0.0) && (local_13c[1] == 0.0)) {
    local_13c[0] = stackF_ec;
    local_13c[2] = stackF_e4;
    if (stackF_e4 == 0.0) goto label_005294b0;
  }
  local_13c[2] = 1.0 / SQRT(stackF_e4 * stackF_e4 +
                            local_13c[1] * local_13c[1] + stackF_ec * stackF_ec);
  local_13c[0] = stackF_ec * local_13c[2];
  local_13c[2] = stackF_e4 * local_13c[2];
label_005294b0:
  stackF_84 = stackF_160;
  stackF_80 = local_13c[0];
  stackF_e8 = local_13c[1];
  Matrix_SetRotX(&stackF_e0,0xbfc90fdb);
  stackF_10c = stackF_80;
  stackF_114 = stackF_88;
  stackF_110 = stackF_84;
  if ((((float)stackU_154 != 0.0) || (stackF_160 != 0.0)) || (local_13c[0] != 0.0)) {
    fVal3 = 1.0 / SQRT(local_13c[0] * local_13c[0] +
                       stackF_160 * stackF_160 + (float)stackU_154 * (float)stackU_154);
    stackF_114 = stackF_88 * fVal3;
    stackF_110 = stackF_84 * fVal3;
    stackF_80 = fVal3 * stackF_80;
  }
  stackF_108 = local_13c[0] * stackF_158 - local_13c[2] * stackF_160;
  stackF_104 = -(igi_subpiece32((const void *)&(stackD_14c), 0) * local_13c[0] - (float)stackU_154 * local_13c[2]);
  stackF_100 = igi_subpiece32((const void *)&(stackD_14c), 0) * stackF_160 - (float)stackU_154 * stackF_158;
  stackF_fc = stackF_100 * stackF_110 - stackF_104 * stackF_80;
  stackF_f8 = -(stackF_100 * stackF_114 - stackF_108 * stackF_80);
  stackU_154 = (double)((uint64_t)(((uint64_t)(stackF_f8) << 32) | ((uint64_t)(stackF_fc) & 0xFFFFFFFFULL)));
  stackF_f4 = stackF_104 * stackF_114 - stackF_108 * stackF_110;
  stackD_14c = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_14c), 4)) << 32) | ((uint64_t)(stackF_f4) & 0xFFFFFFFFULL)));
  if (((stackF_108 != 0.0) || (stackF_104 != 0.0)) || (stackF_100 != 0.0)) {
    fVal3 = 1.0 / SQRT(stackF_108 * stackF_108 + stackF_104 * stackF_104 + stackF_100 * stackF_100);
    stackF_108 = stackF_108 * fVal3;
    stackF_104 = stackF_104 * fVal3;
    stackF_100 = fVal3 * stackF_100;
  }
  if (((stackF_fc != 0.0) || (stackF_f8 != 0.0)) || (stackF_f4 != 0.0)) {
    fVal3 = 1.0 / SQRT(stackF_f4 * stackF_f4 + stackF_f8 * stackF_f8 + stackF_fc * stackF_fc);
    stackF_fc = stackF_fc * fVal3;
    stackF_f8 = stackF_f8 * fVal3;
    stackF_f4 = fVal3 * stackF_f4;
  }
  local_13c[0] = stackF_e0 * stackF_114 + stackF_d4 * stackF_110 + stackF_c8 * stackF_80;
  local_13c[1] = stackF_dc * stackF_114 + stackF_d0 * stackF_110 + stackF_c4 * stackF_80;
  local_13c[2] = stackF_d8 * stackF_114 + stackF_cc * stackF_110 + stackF_c0 * stackF_80;
  local_13c[3] = stackF_c8 * stackF_100 + stackF_d4 * stackF_104 + stackF_e0 * stackF_108;
  local_13c[4] = stackF_c4 * stackF_100 + stackF_d0 * stackF_104 + stackF_dc * stackF_108;
  local_13c[5] = stackF_c0 * stackF_100 + stackF_cc * stackF_104 + stackF_d8 * stackF_108;
  local_13c[6] = stackF_e0 * stackF_fc + stackF_d4 * stackF_f8 + stackF_c8 * stackF_f4;
  stackF_120 = stackF_dc * stackF_fc + stackF_d0 * stackF_f8 + stackF_c4 * stackF_f4;
  stackI_118 = stackI_bc + 1;
  stackF_11c = stackF_d8 * stackF_fc + stackF_cc * stackF_f8 + stackF_c0 * stackF_f4;
  if (!bVal5) {
    stackU_154 = (double)(local_13c[0] * (float)*(double *)(arg1 + 0x148) +
                         local_13c[2] * (float)*(double *)(arg1 + 0x158) +
                         local_13c[1] * (float)*(double *)(arg1 + 0x150));
    stackD_14c = (double)(local_13c[3] * (float)*(double *)(arg1 + 0x148) +
                         local_13c[5] * (float)*(double *)(arg1 + 0x158) +
                         local_13c[4] * (float)*(double *)(arg1 + 0x150));
    stackD_144 = (double)(local_13c[6] * (float)*(double *)(arg1 + 0x148) +
                         stackF_11c * (float)*(double *)(arg1 + 0x158) +
                         stackF_120 * (float)*(double *)(arg1 + 0x150));
    uPtr8 = &stackU_154;
    dPtr10 = &local_a0;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *(uint32_t *)dPtr10 = *(uint32_t *)uPtr8;
      uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    }
  }
  *(uint32_t *)(arg1 + 0xd0) = 0x3f800000;
  fPtr9 = local_13c;
  fPtr12 = (float *)(arg1 + 0x8c);
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *fPtr12 = *fPtr9;
    fPtr9 = fPtr9 + 1;
    fPtr12 = fPtr12 + 1;
  }
  local_a0 = (double)((uint64_t)(((uint64_t)(local_b8[1]) << 32) | ((uint64_t)(local_b8[0]) & 0xFFFFFFFFULL))) + local_a0;
  local_98 = (double)((uint64_t)(((uint64_t)(local_b8[3]) << 32) | ((uint64_t)(local_b8[2]) & 0xFFFFFFFFULL))) + local_98;
  local_90 = (double)((uint64_t)(((uint64_t)(local_b8[5]) << 32) | ((uint64_t)(local_b8[4]) & 0xFFFFFFFFULL))) + local_90;
  dVal1 = *(double *)(arg1 + 0x160);
  dVal2 = *(double *)(arg1 + 0x148);
  dPtr10 = &local_a0;
  uPtr7 = (uint32_t *)(arg1 + 0xb8);
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr7 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    uPtr7 = uPtr7 + 1;
  }
  *(double *)(arg1 + 0x148) = dVal1 + dVal2;
  *(double *)(arg1 + 0x150) = *(double *)(arg1 + 0x168) + *(double *)(arg1 + 0x150);
  *(double *)(arg1 + 0x158) = *(double *)(arg1 + 0x170) + *(double *)(arg1 + 0x158);
  return;
}
