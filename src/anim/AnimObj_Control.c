/*
 * Project I.G.I. (2000) - decompiled function 0052A230
 *
 * Name      : AnimObj_Control
 * Module    : anim
 * Signature : uint32_t AnimObj_Control(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimObj_Control(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double dVal4;
  char cVal5;
  uint32_t uVal6;
  float * fPtr7;
  int32_t iVal8;
  uint16_t extraOutVar;
  int32_t iVal9;
  uint32_t * uPtr10;
  float * fPtr11;
  float * fPtr12;
  uint64_t * uPtr13;
  uint32_t * uPtr14;
  float * fPtr15;
  double * dPtr16;
  long double fVal17;
  int32_t stackI_8c;
  float stackF_80;
  float stackF_7c;
  float stackF_78;
  float stackF_74;
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  float stackF_64;
  float stackF_60;
  int32_t stackI_5c;
  uint64_t stackU_58;
  double stackD_50;
  double stackD_48;
  float afStack_40 [4];
  float stackF_30;
  float stackF_2c;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  int32_t stackI_1c;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  if (*arg2 == 0) {
    fVal1 = *(float *)(arg1 + 0x9c);
    fVal2 = *(float *)(arg1 + 0xa0);
    uPtr10 = (uint32_t *)(arg1 + 0x108);
    uPtr14 = (uint32_t *)(arg1 + 0x70);
    for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
      *uPtr14 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      uPtr14 = uPtr14 + 1;
    }
    uPtr10 = (uint32_t *)(arg1 + 0x108);
    uPtr14 = (uint32_t *)(arg1 + 0x130);
    for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
      *uPtr14 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      uPtr14 = uPtr14 + 1;
    }
    if (fVal1 <= fVal2) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    fVal17 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    DynCube_Move
              (*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0,
               (float)(fVal17 * (long double)fVal1));
  }
  iVal8 = arg2[1];
  fPtr7 = (float *)(arg1 + 0x70);
  fVal1 = *(float *)(iVal8 + 0xc);
  fVal2 = *(float *)(iVal8 + 0x10);
  fVal3 = *(float *)(iVal8 + 0x14);
  *(float *)(iVal8 + 0xc) = *(float *)(iVal8 + 0x18) + *(float *)(iVal8 + 0xc);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x10) = *(float *)(iVal8 + 0x1c) + *(float *)(iVal8 + 0x10);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x14) = *(float *)(iVal8 + 0x20) + *(float *)(iVal8 + 0x14);
  fPtr12 = (float *)arg2[1];
  fVal1 = *(float *)(arg1 + 0x78) * fPtr12[0xb] * 0.0009765625 +
          *(float *)(arg1 + 0x74) * fPtr12[10] * 0.0009765625 +
          *fPtr7 * fPtr12[9] * 0.0009765625 + fVal1 * 0.0009765625;
  fVal2 = *(float *)(arg1 + 0x84) * fPtr12[0xb] * 0.0009765625 +
          *(float *)(arg1 + 0x80) * fPtr12[10] * 0.0009765625 +
          *(float *)(arg1 + 0x7c) * fPtr12[9] * 0.0009765625 + fVal2 * 0.0009765625;
  stackU_58 = (double)((uint64_t)(((uint64_t)(fVal2) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
  fVal3 = *(float *)(arg1 + 0x90) * fPtr12[0xb] * 0.0009765625 +
          *(float *)(arg1 + 0x8c) * fPtr12[10] * 0.0009765625 +
          *(float *)(arg1 + 0x88) * fPtr12[9] * 0.0009765625 + fVal3 * 0.0009765625;
  stackD_50 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackD_50), 4)) << 32) | ((uint64_t)(fVal3) & 0xFFFFFFFFULL)));
  *fPtr12 = fVal1 + *fPtr12;
  *(float *)(arg2[1] + 4) = fVal2 + *(float *)(arg2[1] + 4);
  *(float *)(arg2[1] + 8) = fVal3 + *(float *)(arg2[1] + 8);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x24) = *(float *)(iVal8 + 0x30) + *(float *)(iVal8 + 0x24);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x28) = *(float *)(iVal8 + 0x34) + *(float *)(iVal8 + 0x28);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x2c) = *(float *)(iVal8 + 0x38) + *(float *)(iVal8 + 0x2c);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x3c) = *(float *)(iVal8 + 0x48) + *(float *)(iVal8 + 0x3c);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x40) = *(float *)(iVal8 + 0x4c) + *(float *)(iVal8 + 0x40);
  iVal8 = arg2[1];
  *(float *)(iVal8 + 0x44) = *(float *)(iVal8 + 0x50) + *(float *)(iVal8 + 0x44);
  iVal8 = arg2[1];
  Matrix_SetEuler
            (&stackF_80,*(float *)(iVal8 + 0x3c) * 0.0009765625 * 3.1415927 * 0.00024414062,
             *(float *)(iVal8 + 0x40) * 0.0009765625 * 3.1415927 * 0.00024414062,
             *(float *)(iVal8 + 0x44) * 0.0009765625 * 3.1415927 * 0.00024414062);
  stackI_8c = (int32_t)(int64_t)ROUND(*(float *)(arg2[1] + 0x54));
  if (stackI_8c < 1) {
    stackI_8c = -1;
  }
  iVal8 = Task_FindById(stackI_8c);
  if (iVal8 == 0) {
    afStack_40[0] =
         stackF_74 * *(float *)(arg1 + 0x74) +
         stackF_80 * *fPtr7 + stackF_68 * *(float *)(arg1 + 0x78);
    afStack_40[1] =
         stackF_70 * *(float *)(arg1 + 0x74) +
         stackF_7c * *fPtr7 + stackF_64 * *(float *)(arg1 + 0x78);
    afStack_40[2] =
         stackF_6c * *(float *)(arg1 + 0x74) +
         stackF_78 * *fPtr7 + stackF_60 * *(float *)(arg1 + 0x78);
    afStack_40[3] =
         stackF_80 * *(float *)(arg1 + 0x7c) +
         stackF_68 * *(float *)(arg1 + 0x84) + stackF_74 * *(float *)(arg1 + 0x80);
    stackF_30 = stackF_7c * *(float *)(arg1 + 0x7c) +
                stackF_64 * *(float *)(arg1 + 0x84) + stackF_70 * *(float *)(arg1 + 0x80);
    stackF_2c = stackF_78 * *(float *)(arg1 + 0x7c) +
                stackF_60 * *(float *)(arg1 + 0x84) + stackF_6c * *(float *)(arg1 + 0x80);
    stackF_28 = stackF_74 * *(float *)(arg1 + 0x8c) +
                stackF_80 * *(float *)(arg1 + 0x88) + stackF_68 * *(float *)(arg1 + 0x90);
    stackF_24 = stackF_70 * *(float *)(arg1 + 0x8c) +
                stackF_7c * *(float *)(arg1 + 0x88) + stackF_64 * *(float *)(arg1 + 0x90);
    stackI_1c = *(int32_t *)(arg1 + 0x94) + 1 + stackI_5c;
    stackF_20 = stackF_6c * *(float *)(arg1 + 0x8c) +
                stackF_78 * *(float *)(arg1 + 0x88) + stackF_60 * *(float *)(arg1 + 0x90);
    dVal4 = *(double *)(arg1 + 0x20);
    fPtr12 = afStack_40;
    for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
      *fPtr7 = *fPtr12;
      fPtr12 = fPtr12 + 1;
      fPtr7 = fPtr7 + 1;
    }
    stackD_18 = (double)((float)stackU_58 + (float)dVal4);
    stackD_10 = (double)(igi_subpiece32((const void *)&(stackU_58), 4) + (float)*(double *)(arg1 + 0x28));
    stackD_8 = (double)igi_subpiece32((const void *)&(stackD_50), 0) + *(double *)(arg1 + 0x30);
  }
  else {
    uVal6 = RigidDynCubeObj_GetType();
    cVal5 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(iVal8 + 0x1c)) & 0xFFFFULL))),uVal6);
    if (cVal5 == '\0') {
      fPtr7 = (float *)(iVal8 + 0x78);
    }
    else {
      fPtr7 = (float *)(iVal8 + 0x70);
    }
    fPtr12 = (float *)(arg1 + 0x130);
    afStack_40[0] =
         stackF_74 * *(float *)(arg1 + 0x134) +
         stackF_80 * *(float *)(arg1 + 0x130) + stackF_68 * *(float *)(arg1 + 0x138);
    afStack_40[1] =
         stackF_70 * *(float *)(arg1 + 0x134) +
         stackF_7c * *fPtr12 + stackF_64 * *(float *)(arg1 + 0x138);
    afStack_40[2] =
         stackF_6c * *(float *)(arg1 + 0x134) +
         stackF_78 * *fPtr12 + stackF_60 * *(float *)(arg1 + 0x138);
    afStack_40[3] =
         stackF_74 * *(float *)(arg1 + 0x140) +
         stackF_80 * *(float *)(arg1 + 0x13c) + stackF_68 * *(float *)(arg1 + 0x144);
    stackF_30 = stackF_70 * *(float *)(arg1 + 0x140) +
                stackF_7c * *(float *)(arg1 + 0x13c) + stackF_64 * *(float *)(arg1 + 0x144);
    stackF_2c = stackF_6c * *(float *)(arg1 + 0x140) +
                stackF_78 * *(float *)(arg1 + 0x13c) + stackF_60 * *(float *)(arg1 + 0x144);
    stackF_28 = stackF_68 * *(float *)(arg1 + 0x150) +
                stackF_74 * *(float *)(arg1 + 0x14c) + stackF_80 * *(float *)(arg1 + 0x148);
    stackF_24 = stackF_7c * *(float *)(arg1 + 0x148) +
                stackF_64 * *(float *)(arg1 + 0x150) + stackF_70 * *(float *)(arg1 + 0x14c);
    stackI_1c = *(int32_t *)(arg1 + 0x154) + 1 + stackI_5c;
    stackF_20 = stackF_78 * *(float *)(arg1 + 0x148) +
                stackF_60 * *(float *)(arg1 + 0x150) + stackF_6c * *(float *)(arg1 + 0x14c);
    fPtr11 = afStack_40;
    fPtr15 = fPtr12;
    for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
      *fPtr15 = *fPtr11;
      fPtr11 = fPtr11 + 1;
      fPtr15 = fPtr15 + 1;
    }
    afStack_40[0] =
         *(float *)(arg1 + 0x13c) * fPtr7[1] +
         *fPtr12 * *fPtr7 + *(float *)(arg1 + 0x148) * fPtr7[2];
    afStack_40[1] =
         fPtr7[1] * *(float *)(arg1 + 0x140) +
         *fPtr7 * *(float *)(arg1 + 0x134) + *(float *)(arg1 + 0x14c) * fPtr7[2];
    afStack_40[2] =
         *(float *)(arg1 + 0x144) * fPtr7[1] +
         *(float *)(arg1 + 0x138) * *fPtr7 + *(float *)(arg1 + 0x150) * fPtr7[2];
    afStack_40[3] =
         fPtr7[4] * *(float *)(arg1 + 0x13c) +
         fPtr7[3] * *fPtr12 + *(float *)(arg1 + 0x148) * fPtr7[5];
    stackF_30 = fPtr7[4] * *(float *)(arg1 + 0x140) +
                fPtr7[5] * *(float *)(arg1 + 0x14c) + fPtr7[3] * *(float *)(arg1 + 0x134);
    stackF_2c = fPtr7[4] * *(float *)(arg1 + 0x144) +
                fPtr7[3] * *(float *)(arg1 + 0x138) + *(float *)(arg1 + 0x150) * fPtr7[5];
    stackI_1c = (int32_t)fPtr7[9] + 1 + *(int32_t *)(arg1 + 0x154);
    stackF_28 = fPtr7[6] * *fPtr12 +
                *(float *)(arg1 + 0x148) * fPtr7[8] + fPtr7[7] * *(float *)(arg1 + 0x13c);
    stackF_24 = *(float *)(arg1 + 0x14c) * fPtr7[8] +
                fPtr7[7] * *(float *)(arg1 + 0x140) + fPtr7[6] * *(float *)(arg1 + 0x134);
    stackF_20 = fPtr7[6] * *(float *)(arg1 + 0x138) +
                *(float *)(arg1 + 0x150) * fPtr7[8] + fPtr7[7] * *(float *)(arg1 + 0x144);
    fPtr12 = afStack_40;
    fPtr11 = (float *)(arg1 + 0x70);
    for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
      *fPtr11 = *fPtr12;
      fPtr12 = fPtr12 + 1;
      fPtr11 = fPtr11 + 1;
    }
    *(float *)arg2[1] = (float)stackU_58 + *(float *)arg2[1];
    *(float *)(arg2[1] + 4) = igi_subpiece32((const void *)&(stackU_58), 4) + *(float *)(arg2[1] + 4);
    *(float *)(arg2[1] + 8) = igi_subpiece32((const void *)&(stackD_50), 0) + *(float *)(arg2[1] + 8);
    fPtr12 = (float *)arg2[1];
    fVal1 = *fPtr12;
    stackD_18 = (double)fVal1;
    fVal2 = fPtr12[1];
    stackD_10 = (double)fVal2;
    fVal3 = fPtr12[2];
    stackD_8 = (double)fVal3;
    stackU_58 = (double)(*fPtr7 * fVal1 + fPtr7[1] * fVal2 + fPtr7[2] * fVal3);
    stackD_50 = (double)(fPtr7[4] * fVal2 + fPtr7[5] * fVal3 + fPtr7[3] * fVal1);
    stackD_48 = (double)(fPtr7[7] * fVal2 + fPtr7[8] * fVal3 + fPtr7[6] * fVal1);
    uPtr13 = &stackU_58;
    dPtr16 = &stackD_18;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *(uint32_t *)dPtr16 = *(uint32_t *)uPtr13;
      uPtr13 = (uint64_t *)((int32_t)uPtr13 + 4);
      dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
    }
    stackD_18 = stackU_58 + *(double *)(iVal8 + 0x20);
    stackD_10 = stackD_10 + *(double *)(iVal8 + 0x28);
    stackD_8 = stackD_8 + *(double *)(iVal8 + 0x30);
  }
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal17 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,&stackD_18,(float)(fVal17 * (long double)fVal1));
  return;
}
