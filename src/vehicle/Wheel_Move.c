/*
 * Project I.G.I. (2000) - decompiled function 00430640
 *
 * Name      : Wheel_Move
 * Module    : vehicle
 * Signature : uint32_t Wheel_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Wheel_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float * fPtr2;
  int16_t sVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  uint64_t * uPtr8;
  double * dPtr9;
  double * dPtr10;
  long double fVal11;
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
  uint64_t stackU_50;
  uint64_t stackU_48;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  int32_t stackI_34;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  uPtr6 = (uint32_t *)(arg1 + 0xf0);
  dPtr9 = &stackD_30;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr9 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
  }
  iVal5 = *(int32_t *)(arg1 + 0x130);
  sVal3 = Car_GetType();
  if (*(int16_t *)(iVal5 + 0x1c) == sVal3) {
    iVal5 = *(int32_t *)(*(int32_t *)(iVal5 + 0x1b4) + 0x2d4);
    iVal7 = *(int32_t *)(iVal5 + 0x124 + *(int32_t *)(arg1 + 0x148) * 0x14);
    if (iVal7 < 0) {
      iVal7 = -10 - iVal7;
    }
    fVal1 = (*(float *)(arg2[2] + 0x1f0 + iVal7 * 0x38) + (float)stackD_20) -
            *(float *)(iVal5 + 0x25c);
  }
  else {
    fVal1 = (float)stackD_20;
  }
  fPtr2 = (float *)arg2[1];
  stackU_58 = (double)(*fPtr2 * (float)stackD_30 + fPtr2[2] * fVal1 + fPtr2[1] * (float)stackD_28
                      );
  stackU_50 = (double)(fPtr2[5] * fVal1 +
                      fPtr2[3] * (float)stackD_30 + fPtr2[4] * (float)stackD_28);
  dPtr9 = (double *)*arg2;
  stackU_48 = (double)(fPtr2[8] * fVal1 +
                      fPtr2[6] * (float)stackD_30 + fPtr2[7] * (float)stackD_28);
  uPtr8 = &stackU_58;
  dPtr10 = &stackD_18;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr10 = *(uint32_t *)uPtr8;
    uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
  }
  stackD_18 = stackU_58 + *dPtr9;
  stackD_10 = stackD_10 + dPtr9[1];
  stackD_8 = stackD_8 + dPtr9[2];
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
  fVal11 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal4 = Game_GetWorld(arg1,&stackD_18,(float)(fVal11 * (long double)fVal1));
  DynCube_Move(uVal4);
  Matrix_RotateEuler(&stackF_80,arg1 + 0x108,*(uint32_t *)(arg1 + 0x140),0,
                     *(uint32_t *)(arg1 + 0x144));
  fPtr2 = (float *)arg2[1];
  stackU_58 = (double)((uint64_t)(((uint64_t)(stackF_7c * *fPtr2 + stackF_64 * fPtr2[2] + stackF_70 * fPtr2[1]) << 32) | ((uint64_t)(stackF_80 * *fPtr2 + stackF_68 * fPtr2[2] + stackF_74 * fPtr2[1]) & 0xFFFFFFFFULL)));
  stackU_50 = (double)((uint64_t)(((uint64_t)(stackF_74 * fPtr2[4] + stackF_68 * fPtr2[5] + stackF_80 * fPtr2[3]) << 32) | ((uint64_t)(stackF_78 * *fPtr2 + stackF_60 * fPtr2[2] + stackF_6c * fPtr2[1]) & 0xFFFFFFFFULL)))
  ;
  stackU_48 = (double)((uint64_t)(((uint64_t)(stackF_6c * fPtr2[4] + stackF_60 * fPtr2[5] + stackF_78 * fPtr2[3]) << 32) | ((uint64_t)(stackF_70 * fPtr2[4] +
                                stackF_64 * fPtr2[5] + stackF_7c * fPtr2[3]) & 0xFFFFFFFFULL)));
  stackF_40 = stackF_74 * fPtr2[7] + stackF_68 * fPtr2[8] + stackF_80 * fPtr2[6];
  stackF_3c = stackF_70 * fPtr2[7] + stackF_64 * fPtr2[8] + stackF_7c * fPtr2[6];
  stackI_34 = (int32_t)fPtr2[9] + 1 + stackI_5c;
  stackF_38 = stackF_6c * fPtr2[7] + stackF_60 * fPtr2[8] + stackF_78 * fPtr2[6];
  uPtr8 = &stackU_58;
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr6 = *(uint32_t *)uPtr8;
    uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
    uPtr6 = uPtr6 + 1;
  }
  return;
}
