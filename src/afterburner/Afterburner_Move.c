/*
 * Project I.G.I. (2000) - decompiled function 0042C0B0
 *
 * Name      : Afterburner_Move
 * Module    : afterburner
 * Signature : uint32_t Afterburner_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

uint32_t Afterburner_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  double * dPtr2;
  float fVal3;
  float fVal4;
  float fVal5;
  uint32_t uVal6;
  int32_t iVal7;
  float * fPtr8;
  float * fPtr9;
  float * fPtr10;
  long double fVal11;
  float afStack_94 [2];
  uint64_t stackU_8c;
  uint64_t stackU_84;
  float stackF_7c;
  float stackF_78;
  float stackF_74;
  int32_t stackI_70;
  float stackF_6c;
  float afStack_68 [4];
  float stackF_58;
  float stackF_54;
  float stackF_50;
  float stackF_4c;
  float stackF_48;
  int32_t stackI_44;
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

  fPtr9 = (float *)arg2[1];
  stackU_8c = (double)(fPtr9[3] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr9[4] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr9[5] * (float)*(double *)(arg1 + 0x100));
  dPtr2 = (double *)*arg2;
  stackU_84 = (double)(fPtr9[6] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr9[7] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr9[8] * (float)*(double *)(arg1 + 0x100));
  stackD_18 = (double)(*fPtr9 * (float)*(double *)(arg1 + 0xf0) +
                       fPtr9[1] * (float)*(double *)(arg1 + 0xf8) +
                       fPtr9[2] * (float)*(double *)(arg1 + 0x100) + (float)*dPtr2);
  stackD_10 = stackU_8c + dPtr2[1];
  stackD_8 = stackU_84 + dPtr2[2];
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      stackF_6c = *(float *)(arg1 + 0xa0);
    }
    else {
      stackF_6c = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    stackF_6c = *(float *)(arg1 + 0x98);
  }
  fVal11 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal6 = Game_GetWorld(arg1,&stackD_18,(float)(fVal11 * (long double)stackF_6c));
  DynCube_Move(uVal6);
  fVal11 = (long double)Random_Float(&globalData_0057bd00);
  Matrix_SetRotY(afStack_68,(float)fVal11);
  afStack_94[0] =
       afStack_68[3] * *(float *)(arg1 + 0x10c) +
       afStack_68[0] * *(float *)(arg1 + 0x108) + stackF_50 * *(float *)(arg1 + 0x110);
  afStack_94[1] =
       stackF_58 * *(float *)(arg1 + 0x10c) +
       afStack_68[1] * *(float *)(arg1 + 0x108) + stackF_4c * *(float *)(arg1 + 0x110);
  fVal1 = stackF_54 * *(float *)(arg1 + 0x10c) +
          afStack_68[2] * *(float *)(arg1 + 0x108) + stackF_48 * *(float *)(arg1 + 0x110);
  fVal3 = afStack_68[3] * *(float *)(arg1 + 0x118) +
          afStack_68[0] * *(float *)(arg1 + 0x114) + stackF_50 * *(float *)(arg1 + 0x11c);
  stackU_8c = (double)((uint64_t)(((uint64_t)(fVal3) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
  fVal4 = stackF_58 * *(float *)(arg1 + 0x118) +
          afStack_68[1] * *(float *)(arg1 + 0x114) + stackF_4c * *(float *)(arg1 + 0x11c);
  fVal5 = stackF_54 * *(float *)(arg1 + 0x118) +
          afStack_68[2] * *(float *)(arg1 + 0x114) + stackF_48 * *(float *)(arg1 + 0x11c);
  stackU_84 = (double)((uint64_t)(((uint64_t)(fVal5) << 32) | ((uint64_t)(fVal4) & 0xFFFFFFFFULL)));
  stackI_70 = *(int32_t *)(arg1 + 300) + 1 + stackI_44;
  fPtr9 = (float *)arg2[1];
  stackF_7c = afStack_68[3] * *(float *)(arg1 + 0x124) +
              afStack_68[0] * *(float *)(arg1 + 0x120) + stackF_50 * *(float *)(arg1 + 0x128);
  stackF_78 = stackF_58 * *(float *)(arg1 + 0x124) +
              afStack_68[1] * *(float *)(arg1 + 0x120) + stackF_4c * *(float *)(arg1 + 0x128);
  stackF_74 = stackF_54 * *(float *)(arg1 + 0x124) +
              afStack_68[2] * *(float *)(arg1 + 0x120) + stackF_48 * *(float *)(arg1 + 0x128);
  fPtr8 = afStack_94;
  fPtr10 = afStack_68;
  for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *fPtr10 = *fPtr8;
    fPtr8 = fPtr8 + 1;
    fPtr10 = fPtr10 + 1;
  }
  afStack_40[0] = afStack_94[0] * *fPtr9 + fVal3 * fPtr9[1] + stackF_7c * fPtr9[2];
  afStack_40[1] = afStack_94[1] * *fPtr9 + fVal4 * fPtr9[1] + stackF_78 * fPtr9[2];
  afStack_40[2] = fVal1 * *fPtr9 + fVal5 * fPtr9[1] + stackF_74 * fPtr9[2];
  afStack_40[3] = fVal3 * fPtr9[4] + afStack_94[0] * fPtr9[3] + stackF_7c * fPtr9[5];
  stackF_30 = fVal4 * fPtr9[4] + afStack_94[1] * fPtr9[3] + stackF_78 * fPtr9[5];
  stackF_2c = fVal5 * fPtr9[4] + fVal1 * fPtr9[3] + stackF_74 * fPtr9[5];
  stackF_28 = fVal3 * fPtr9[7] + afStack_94[0] * fPtr9[6] + stackF_7c * fPtr9[8];
  stackF_24 = fVal4 * fPtr9[7] + afStack_94[1] * fPtr9[6] + stackF_78 * fPtr9[8];
  stackI_1c = (int32_t)fPtr9[9] + 1 + stackI_70;
  stackF_20 = fVal5 * fPtr9[7] + fVal1 * fPtr9[6] + stackF_74 * fPtr9[8];
  fPtr9 = afStack_40;
  fPtr8 = (float *)(arg1 + 0x70);
  for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *fPtr8 = *fPtr9;
    fPtr9 = fPtr9 + 1;
    fPtr8 = fPtr8 + 1;
  }
  return;
}
