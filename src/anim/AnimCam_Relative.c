/*
 * Project I.G.I. (2000) - decompiled function 00528930
 *
 * Name      : AnimCam_Relative
 * Module    : anim
 * Signature : uint32_t AnimCam_Relative(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimCam_Relative(int32_t arg1)
{
  double dVal1;
  double dVal2;
  double dVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  float * fPtr6;
  double * dPtr7;
  float * fPtr8;
  float local_118 [9];
  int32_t local_f4;
  float stackF_f0;
  float stackF_ec;
  uint64_t stackU_e8;
  uint64_t stackU_e0;
  float stackF_d8;
  float stackF_d4;
  float stackF_d0;
  int32_t stackI_cc;
  double local_c8;
  double local_c0;
  double local_b8;
  float local_b0 [10];
  float afStack_88 [4];
  float stackF_78;
  float stackF_74;
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  int32_t stackI_64;
  uint32_t local_60 [9];
  float afStack_3c [11];
  uint32_t local_10;

  local_118[0] = 1.0;
  local_118[1] = 0.0;
  local_118[2] = 0.0;
  local_118[3] = 0.0;
  local_118[4] = 1.0;
  local_118[5] = 0.0;
  local_118[6] = 0.0;
  local_118[7] = 0.0;
  local_118[8] = 1.0;
  local_f4 = 0;
  local_b0[0] = 1.0;
  local_b0[1] = 0.0;
  local_b0[2] = 0.0;
  local_b0[3] = 0.0;
  local_b0[4] = 1.0;
  local_b0[5] = 0.0;
  local_b0[6] = 0.0;
  local_b0[7] = 0.0;
  local_b0[8] = 1.0;
  local_c8 = 0.0;
  local_c0 = 0.0;
  local_b8 = 0.0;
  if (-1 < *(int32_t *)(arg1 + 0x108)) {
    iVal4 = Task_FindById(*(int32_t *)(arg1 + 0x108));
    if (iVal4 != 0) {
      local_10 = 0;
      if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c) * 4))(iVal4,local_60);
        uPtr5 = local_60;
        dPtr7 = &local_c8;
        for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
          *(uint32_t *)dPtr7 = *uPtr5;
          uPtr5 = uPtr5 + 1;
          dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
        }
        fPtr6 = afStack_3c;
        fPtr8 = local_b0;
        for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
          *fPtr8 = *fPtr6;
          fPtr6 = fPtr6 + 1;
          fPtr8 = fPtr8 + 1;
        }
        fPtr6 = afStack_3c;
        fPtr8 = local_118;
        for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
          *fPtr8 = *fPtr6;
          fPtr6 = fPtr6 + 1;
          fPtr8 = fPtr8 + 1;
        }
        Matrix_SetRotX(&stackF_f0,0xbfc90fdb);
        afStack_88[0] =
             stackF_f0 * local_118[0] + igi_subpiece32((const void *)&(stackU_e8), 4) * local_118[1] + stackF_d8 * local_118[2];
        afStack_88[1] =
             stackF_ec * local_118[0] + (float)stackU_e0 * local_118[1] + stackF_d4 * local_118[2];
        afStack_88[2] =
             (float)stackU_e8 * local_118[0] +
             igi_subpiece32((const void *)&(stackU_e0), 4) * local_118[1] + stackF_d0 * local_118[2];
        afStack_88[3] =
             stackF_f0 * local_118[3] + igi_subpiece32((const void *)&(stackU_e8), 4) * local_118[4] + stackF_d8 * local_118[5];
        stackF_78 = stackF_ec * local_118[3] +
                    (float)stackU_e0 * local_118[4] + stackF_d4 * local_118[5];
        stackF_74 = (float)stackU_e8 * local_118[3] +
                    igi_subpiece32((const void *)&(stackU_e0), 4) * local_118[4] + stackF_d0 * local_118[5];
        stackI_64 = stackI_cc + 1 + local_f4;
        stackF_70 = stackF_f0 * local_118[6] +
                    igi_subpiece32((const void *)&(stackU_e8), 4) * local_118[7] + stackF_d8 * local_118[8];
        stackF_6c = stackF_ec * local_118[6] +
                    (float)stackU_e0 * local_118[7] + stackF_d4 * local_118[8];
        stackF_68 = (float)stackU_e8 * local_118[6] +
                    igi_subpiece32((const void *)&(stackU_e0), 4) * local_118[7] + stackF_d0 * local_118[8];
        fPtr6 = afStack_88;
        fPtr8 = local_118;
        for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
          *fPtr8 = *fPtr6;
          fPtr6 = fPtr6 + 1;
          fPtr8 = fPtr8 + 1;
        }
      }
    }
  }
  dVal1 = *(double *)(arg1 + 0x150);
  dVal2 = *(double *)(arg1 + 0x148);
  *(uint32_t *)(arg1 + 0xd0) = 0x3f800000;
  dVal3 = *(double *)(arg1 + 0x158);
  fPtr6 = local_118;
  fPtr8 = (float *)(arg1 + 0x8c);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr8 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr8 = fPtr8 + 1;
  }
  stackU_e8 = (double)(local_b0[5] * (float)*(double *)(arg1 + 0x158) +
                      local_b0[3] * (float)*(double *)(arg1 + 0x148) +
                      local_b0[4] * (float)*(double *)(arg1 + 0x150));
  stackU_e0 = (double)(local_b0[8] * (float)*(double *)(arg1 + 0x158) +
                      local_b0[6] * (float)*(double *)(arg1 + 0x148) +
                      local_b0[7] * (float)*(double *)(arg1 + 0x150));
  local_c8 = (double)(local_b0[2] * (float)dVal3 +
                      local_b0[0] * (float)dVal2 + local_b0[1] * (float)dVal1 + (float)local_c8);
  local_c0 = stackU_e8 + local_c0;
  local_b8 = stackU_e0 + local_b8;
  dVal1 = *(double *)(arg1 + 0x160);
  dVal2 = *(double *)(arg1 + 0x148);
  dPtr7 = &local_c8;
  uPtr5 = (uint32_t *)(arg1 + 0xb8);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = *(uint32_t *)dPtr7;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    uPtr5 = uPtr5 + 1;
  }
  *(double *)(arg1 + 0x148) = dVal1 + dVal2;
  *(double *)(arg1 + 0x150) = *(double *)(arg1 + 0x168) + *(double *)(arg1 + 0x150);
  *(double *)(arg1 + 0x158) = *(double *)(arg1 + 0x170) + *(double *)(arg1 + 0x158);
  return;
}
