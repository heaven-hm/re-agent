/*
 * Project I.G.I. (2000) - decompiled function 00426880
 *
 * Name      : CarDoor_Move
 * Module    : vehicle
 * Signature : uint32_t CarDoor_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarDoor_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  uint64_t * uPtr10;
  float * fPtr11;
  float * fPtr12;
  double * dPtr13;
  double * dPtr14;
  float * fPtr15;
  long double fVal16;
  uint64_t stackU_94;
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
  double stackD_40;
  double stackD_38;
  double stackD_30;
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  fPtr12 = (float *)arg2[1];
  fVal1 = fPtr12[2];
  uPtr9 = (uint32_t *)(arg1 + 0xf0);
  dPtr13 = &stackD_40;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr13 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
  }
  stackU_94 = (double)(*fPtr12 * (float)stackD_40 +
                      fPtr12[1] * (float)stackD_38 + fVal1 * (float)stackD_30);
  stackU_8c = (double)(fPtr12[3] * (float)stackD_40 +
                      fPtr12[4] * (float)stackD_38 + fPtr12[5] * (float)stackD_30);
  dPtr13 = (double *)*arg2;
  stackU_84 = (double)(fPtr12[6] * (float)stackD_40 +
                      fPtr12[7] * (float)stackD_38 + fPtr12[8] * (float)stackD_30);
  uPtr10 = &stackU_94;
  dPtr14 = &stackD_40;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr14 = *(uint32_t *)uPtr10;
    uPtr10 = (uint64_t *)((int32_t)uPtr10 + 4);
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
  }
  stackD_40 = stackU_94 + *dPtr13;
  stackD_38 = stackD_38 + dPtr13[1];
  stackD_30 = stackD_30 + dPtr13[2];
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
  fVal16 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal7 = Game_GetWorld(arg1,&stackD_40,(float)(fVal16 * (long double)stackF_6c));
  DynCube_Move(uVal7);
  iVal8 = **(int32_t **)(arg1 + 0x138);
  if (iVal8 == 0) {
    Matrix_SetRotX(afStack_68,*(uint32_t *)(arg1 + 0x13c));
  }
  else if (iVal8 == 1) {
    Matrix_SetRotY(afStack_68,*(uint32_t *)(arg1 + 0x13c));
  }
  else if (iVal8 == 2) {
    Matrix_SetRotZ(afStack_68,*(uint32_t *)(arg1 + 0x13c));
  }
  fVal1 = afStack_68[3] * *(float *)(arg1 + 0x10c) +
          afStack_68[0] * *(float *)(arg1 + 0x108) + stackF_50 * *(float *)(arg1 + 0x110);
  fVal2 = stackF_58 * *(float *)(arg1 + 0x10c) +
          afStack_68[1] * *(float *)(arg1 + 0x108) + stackF_4c * *(float *)(arg1 + 0x110);
  stackU_94 = (double)((uint64_t)(((uint64_t)(fVal2) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
  fVal3 = stackF_54 * *(float *)(arg1 + 0x10c) +
          afStack_68[2] * *(float *)(arg1 + 0x108) + stackF_48 * *(float *)(arg1 + 0x110);
  fVal4 = afStack_68[3] * *(float *)(arg1 + 0x118) +
          afStack_68[0] * *(float *)(arg1 + 0x114) + stackF_50 * *(float *)(arg1 + 0x11c);
  stackU_8c = (double)((uint64_t)(((uint64_t)(fVal4) << 32) | ((uint64_t)(fVal3) & 0xFFFFFFFFULL)));
  fVal5 = stackF_58 * *(float *)(arg1 + 0x118) +
          afStack_68[1] * *(float *)(arg1 + 0x114) + stackF_4c * *(float *)(arg1 + 0x11c);
  fVal6 = stackF_54 * *(float *)(arg1 + 0x118) +
          afStack_68[2] * *(float *)(arg1 + 0x114) + stackF_48 * *(float *)(arg1 + 0x11c);
  stackU_84 = (double)((uint64_t)(((uint64_t)(fVal6) << 32) | ((uint64_t)(fVal5) & 0xFFFFFFFFULL)));
  stackF_7c = afStack_68[3] * *(float *)(arg1 + 0x124) +
              afStack_68[0] * *(float *)(arg1 + 0x120) + stackF_50 * *(float *)(arg1 + 0x128);
  stackF_78 = stackF_58 * *(float *)(arg1 + 0x124) +
              afStack_68[1] * *(float *)(arg1 + 0x120) + stackF_4c * *(float *)(arg1 + 0x128);
  stackI_70 = *(int32_t *)(arg1 + 300) + 1 + stackI_44;
  fPtr12 = (float *)arg2[1];
  stackF_74 = stackF_54 * *(float *)(arg1 + 0x124) +
              afStack_68[2] * *(float *)(arg1 + 0x120) + stackF_48 * *(float *)(arg1 + 0x128);
  fPtr11 = (float *)&stackU_94;
  fPtr15 = afStack_68;
  for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
    *fPtr15 = *fPtr11;
    fPtr11 = fPtr11 + 1;
    fPtr15 = fPtr15 + 1;
  }
  afStack_28[0] = stackF_7c * fPtr12[2] + fVal4 * fPtr12[1] + fVal1 * *fPtr12;
  afStack_28[1] = stackF_78 * fPtr12[2] + fVal5 * fPtr12[1] + fVal2 * *fPtr12;
  afStack_28[2] = stackF_74 * fPtr12[2] + fVal6 * fPtr12[1] + fVal3 * *fPtr12;
  afStack_28[3] = fVal4 * fPtr12[4] + fVal1 * fPtr12[3] + stackF_7c * fPtr12[5];
  stackF_18 = fVal5 * fPtr12[4] + fVal2 * fPtr12[3] + stackF_78 * fPtr12[5];
  stackF_14 = fVal6 * fPtr12[4] + fVal3 * fPtr12[3] + stackF_74 * fPtr12[5];
  stackF_10 = fVal4 * fPtr12[7] + fVal1 * fPtr12[6] + stackF_7c * fPtr12[8];
  stackF_c = fVal5 * fPtr12[7] + fVal2 * fPtr12[6] + stackF_78 * fPtr12[8];
  stackI_4 = (int32_t)fPtr12[9] + 1 + stackI_70;
  stackF_8 = fVal6 * fPtr12[7] + fVal3 * fPtr12[6] + stackF_74 * fPtr12[8];
  fPtr12 = afStack_28;
  fPtr11 = (float *)(arg1 + 0x70);
  for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
    *fPtr11 = *fPtr12;
    fPtr12 = fPtr12 + 1;
    fPtr11 = fPtr11 + 1;
  }
  return;
}
