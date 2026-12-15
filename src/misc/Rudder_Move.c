/*
 * Project I.G.I. (2000) - decompiled function 004362C0
 *
 * Name      : Rudder_Move
 * Module    : misc
 * Signature : uint32_t Rudder_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Rudder_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  double * dPtr3;
  int32_t iVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  uint32_t uVal8;
  int32_t iVal9;
  float * fPtr10;
  float * fPtr11;
  float * fPtr12;
  long double fVal13;
  float stackF_94;
  float afStack_90 [2];
  uint64_t stackU_88;
  uint64_t stackU_80;
  float stackF_78;
  float stackF_74;
  float stackF_70;
  int32_t stackI_6c;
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

  iVal9 = arg2[2];
  iVal2 = *(int32_t *)(*(int32_t *)(iVal9 + 0x1b4) + 0x2d4);
  fPtr11 = (float *)arg2[1];
  stackU_88 = (double)(fPtr11[3] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr11[4] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr11[5] * (float)*(double *)(arg1 + 0x100));
  dPtr3 = (double *)*arg2;
  stackU_80 = (double)(fPtr11[6] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr11[7] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr11[8] * (float)*(double *)(arg1 + 0x100));
  stackD_18 = (double)(*fPtr11 * (float)*(double *)(arg1 + 0xf0) +
                       fPtr11[1] * (float)*(double *)(arg1 + 0xf8) +
                       fPtr11[2] * (float)*(double *)(arg1 + 0x100) + (float)*dPtr3);
  stackD_10 = stackU_88 + dPtr3[1];
  stackD_8 = stackU_80 + dPtr3[2];
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      stackF_94 = *(float *)(arg1 + 0xa0);
    }
    else {
      stackF_94 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    stackF_94 = *(float *)(arg1 + 0x98);
  }
  fVal13 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal8 = Game_GetWorld(arg1,&stackD_18,(float)(fVal13 * (long double)stackF_94));
  DynCube_Move(uVal8);
  iVal4 = **(int32_t **)(arg1 + 0x138);
  fVal1 = (float)(*(int32_t **)(arg1 + 0x138))[1] * 0.017453292;
  if (iVal4 == 1) {
    stackF_94 = fVal1 * *(float *)(iVal9 + 0x728) - fVal1 * *(float *)(iVal9 + 0x724);
  }
  else {
    if (iVal4 != 2) {
      if (iVal4 == 0) {
        stackF_94 = -(fVal1 * *(float *)(iVal9 + 0x724));
      }
      else if (iVal4 == 3) {
        stackF_94 = -(fVal1 * *(float *)(iVal9 + 0x72c));
      }
      goto label_00436483;
    }
    stackF_94 = fVal1 * *(float *)(iVal9 + 0x724) + fVal1 * *(float *)(iVal9 + 0x728);
  }
  if (*(float *)(iVal2 + 4) <= stackF_94) {
    stackF_94 = *(float *)(iVal2 + 4);
  }
label_00436483:
  Matrix_SetRotX(afStack_68,stackF_94);
  afStack_90[0] =
       afStack_68[3] * *(float *)(arg1 + 0x10c) +
       afStack_68[0] * *(float *)(arg1 + 0x108) + stackF_50 * *(float *)(arg1 + 0x110);
  afStack_90[1] =
       stackF_58 * *(float *)(arg1 + 0x10c) +
       afStack_68[1] * *(float *)(arg1 + 0x108) + stackF_4c * *(float *)(arg1 + 0x110);
  fVal1 = stackF_54 * *(float *)(arg1 + 0x10c) +
          afStack_68[2] * *(float *)(arg1 + 0x108) + stackF_48 * *(float *)(arg1 + 0x110);
  fVal5 = afStack_68[3] * *(float *)(arg1 + 0x118) +
          afStack_68[0] * *(float *)(arg1 + 0x114) + stackF_50 * *(float *)(arg1 + 0x11c);
  stackU_88 = (double)((uint64_t)(((uint64_t)(fVal5) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
  fVal6 = stackF_58 * *(float *)(arg1 + 0x118) +
          afStack_68[1] * *(float *)(arg1 + 0x114) + stackF_4c * *(float *)(arg1 + 0x11c);
  fVal7 = stackF_54 * *(float *)(arg1 + 0x118) +
          afStack_68[2] * *(float *)(arg1 + 0x114) + stackF_48 * *(float *)(arg1 + 0x11c);
  stackU_80 = (double)((uint64_t)(((uint64_t)(fVal7) << 32) | ((uint64_t)(fVal6) & 0xFFFFFFFFULL)));
  stackF_78 = afStack_68[3] * *(float *)(arg1 + 0x124) +
              afStack_68[0] * *(float *)(arg1 + 0x120) + stackF_50 * *(float *)(arg1 + 0x128);
  stackF_74 = stackF_58 * *(float *)(arg1 + 0x124) +
              afStack_68[1] * *(float *)(arg1 + 0x120) + stackF_4c * *(float *)(arg1 + 0x128);
  stackI_6c = *(int32_t *)(arg1 + 300) + 1 + stackI_44;
  fPtr11 = (float *)arg2[1];
  stackF_70 = stackF_54 * *(float *)(arg1 + 0x124) +
              afStack_68[2] * *(float *)(arg1 + 0x120) + stackF_48 * *(float *)(arg1 + 0x128);
  fPtr10 = afStack_90;
  fPtr12 = afStack_68;
  for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
    *fPtr12 = *fPtr10;
    fPtr10 = fPtr10 + 1;
    fPtr12 = fPtr12 + 1;
  }
  afStack_40[0] = afStack_90[0] * *fPtr11 + fVal5 * fPtr11[1] + stackF_78 * fPtr11[2];
  afStack_40[1] = afStack_90[1] * *fPtr11 + fVal6 * fPtr11[1] + stackF_74 * fPtr11[2];
  afStack_40[2] = fVal1 * *fPtr11 + fVal7 * fPtr11[1] + stackF_70 * fPtr11[2];
  afStack_40[3] = fVal5 * fPtr11[4] + afStack_90[0] * fPtr11[3] + stackF_78 * fPtr11[5];
  stackF_30 = fVal6 * fPtr11[4] + afStack_90[1] * fPtr11[3] + stackF_74 * fPtr11[5];
  stackF_2c = fVal7 * fPtr11[4] + fVal1 * fPtr11[3] + stackF_70 * fPtr11[5];
  stackI_1c = (int32_t)fPtr11[9] + 1 + stackI_6c;
  stackF_28 = fVal5 * fPtr11[7] + afStack_90[0] * fPtr11[6] + stackF_78 * fPtr11[8];
  stackF_24 = fVal6 * fPtr11[7] + afStack_90[1] * fPtr11[6] + stackF_74 * fPtr11[8];
  stackF_20 = fVal7 * fPtr11[7] + fVal1 * fPtr11[6] + stackF_70 * fPtr11[8];
  fPtr11 = afStack_40;
  fPtr10 = (float *)(arg1 + 0x70);
  for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
    *fPtr10 = *fPtr11;
    fPtr11 = fPtr11 + 1;
    fPtr10 = fPtr10 + 1;
  }
  return;
}
