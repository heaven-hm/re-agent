/*
 * Project I.G.I. (2000) - decompiled function 00508940
 *
 * Name      : EditCamera_AttachPosition
 * Module    : editcamera
 * Signature : uint32_t EditCamera_AttachPosition(double *arg1, float *arg2, double *arg3, float *arg4, uint32_t arg5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

uint32_t EditCamera_AttachPosition(double *arg1, float *arg2, double *arg3, float *arg4, uint32_t arg5)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  double dVal7;
  int32_t iVal8;
  double * dPtr9;
  float * fPtr10;
  double * dPtr11;
  float * fPtr12;
  double stackD_b0;
  uint64_t stackU_a8;
  uint64_t stackU_a0;
  float stackF_98;
  float stackF_94;
  float stackF_90;
  float afStack_88 [4];
  float stackF_78;
  float stackF_74;
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  int32_t stackI_64;
  double local_60;
  double stackD_58;
  double stackD_50;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  float stackF_2c;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  int32_t stackI_18;
  uint32_t local_10;

  iVal8 = Task_FindById(arg5);
  if ((iVal8 != 0) && (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c) * 4) != 0)) {
    local_10 = 0;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c) * 4))(iVal8,&local_60);
    *arg1 = *arg1 - *arg3;
    arg1[1] = arg1[1] - arg3[1];
    dVal7 = arg1[2] - arg3[2];
    arg1[2] = dVal7;
    stackD_b0 = (double)arg4[3] * arg1[1] +
                (double)arg4[6] * dVal7 + (double)*arg4 * *arg1;
    stackU_a8 = (double)arg4[4] * arg1[1] +
                (double)arg4[1] * *arg1 + (double)arg4[7] * dVal7;
    stackU_a0 = (double)arg4[5] * arg1[1] +
                (double)arg4[2] * *arg1 + (double)arg4[8] * dVal7;
    dPtr9 = &stackD_b0;
    dPtr11 = arg1;
    for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
      *(uint32_t *)dPtr11 = *(uint32_t *)dPtr9;
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    }
    stackD_b0 = (double)(stackF_34 * (float)arg1[2] +
                        stackF_3c * (float)*arg1 + stackF_38 * (float)arg1[1]);
    stackU_a8 = (double)(stackF_28 * (float)arg1[2] +
                        stackF_30 * (float)*arg1 + stackF_2c * (float)arg1[1]);
    stackU_a0 = (double)(stackF_1c * (float)arg1[2] +
                        stackF_24 * (float)*arg1 + stackF_20 * (float)arg1[1]);
    dPtr9 = &stackD_b0;
    dPtr11 = arg1;
    for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
      *(uint32_t *)dPtr11 = *(uint32_t *)dPtr9;
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    }
    *arg1 = local_60 + *arg1;
    arg1[1] = stackD_58 + arg1[1];
    arg1[2] = stackD_50 + arg1[2];
    fVal4 = arg4[1];
    fVal5 = arg4[4];
    fVal1 = *arg4;
    fVal2 = arg4[3];
    fVal3 = arg4[6];
    stackU_a8 = (double)((uint64_t)(((uint64_t)(fVal4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(stackU_a8), 0)) & 0xFFFFFFFFULL)));
    fVal6 = arg4[7];
    stackF_94 = arg4[5];
    stackU_a0 = (double)((uint64_t)(((uint64_t)(fVal6) << 32) | ((uint64_t)(fVal5) & 0xFFFFFFFFULL)));
    stackF_98 = arg4[2];
    stackF_90 = arg4[8];
    afStack_88[0] = fVal1 * *arg2 + fVal2 * arg2[3] + fVal3 * arg2[6];
    afStack_88[1] = fVal2 * arg2[4] + fVal3 * arg2[7] + fVal1 * arg2[1];
    afStack_88[2] = fVal1 * arg2[2] + fVal2 * arg2[5] + fVal3 * arg2[8];
    afStack_88[3] = fVal4 * *arg2 + fVal5 * arg2[3] + fVal6 * arg2[6];
    stackF_78 = fVal5 * arg2[4] + fVal6 * arg2[7] + fVal4 * arg2[1];
    stackI_64 = (int32_t)arg2[9] + 1 + (int32_t)arg4[9];
    stackF_74 = fVal4 * arg2[2] + fVal5 * arg2[5] + fVal6 * arg2[8];
    stackF_70 = stackF_98 * *arg2 + stackF_94 * arg2[3] + stackF_90 * arg2[6];
    stackF_6c = stackF_94 * arg2[4] + stackF_90 * arg2[7] + stackF_98 * arg2[1];
    stackF_68 = stackF_98 * arg2[2] + stackF_94 * arg2[5] + stackF_90 * arg2[8];
    fPtr10 = afStack_88;
    fPtr12 = arg2;
    for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
      *fPtr12 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      fPtr12 = fPtr12 + 1;
    }
    afStack_88[0] = stackF_3c * *arg2 + stackF_38 * arg2[3] + stackF_34 * arg2[6];
    afStack_88[1] = stackF_38 * arg2[4] + stackF_34 * arg2[7] + stackF_3c * arg2[1];
    afStack_88[2] = stackF_3c * arg2[2] + stackF_38 * arg2[5] + stackF_34 * arg2[8];
    afStack_88[3] = stackF_30 * *arg2 + stackF_2c * arg2[3] + stackF_28 * arg2[6];
    stackI_64 = (int32_t)arg2[9] + 1 + stackI_18;
    stackF_78 = stackF_2c * arg2[4] + stackF_28 * arg2[7] + stackF_30 * arg2[1];
    stackF_74 = stackF_30 * arg2[2] + stackF_2c * arg2[5] + stackF_28 * arg2[8];
    stackF_70 = stackF_24 * *arg2 + stackF_20 * arg2[3] + stackF_1c * arg2[6];
    stackF_6c = stackF_20 * arg2[4] + stackF_1c * arg2[7] + stackF_24 * arg2[1];
    stackF_68 = stackF_24 * arg2[2] + stackF_20 * arg2[5] + stackF_1c * arg2[8];
    fPtr10 = afStack_88;
    for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
      *arg2 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      arg2 = arg2 + 1;
    }
  }
  return;
}
