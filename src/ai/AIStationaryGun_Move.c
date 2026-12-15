/*
 * Project I.G.I. (2000) - decompiled function 0046FBA0
 *
 * Name      : AIStationaryGun_Move
 * Module    : ai
 * Signature : uint32_t AIStationaryGun_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIStationaryGun_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  double * dPtr2;
  int32_t * ptrVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  uint32_t uVal9;
  int32_t iVal10;
  uint64_t * uPtr11;
  float * fPtr12;
  float * fPtr13;
  uint32_t * uPtr14;
  double * dPtr15;
  float * fPtr16;
  long double fVal17;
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

  fPtr13 = (float *)arg2[1];
  stackU_94 = (double)(*fPtr13 * (float)*(double *)(arg1 + 0xf0) +
                      fPtr13[1] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr13[2] * (float)*(double *)(arg1 + 0x100));
  stackU_8c = (double)(fPtr13[3] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr13[4] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr13[5] * (float)*(double *)(arg1 + 0x100));
  dPtr2 = (double *)*arg2;
  stackU_84 = (double)(fPtr13[6] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr13[7] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr13[8] * (float)*(double *)(arg1 + 0x100));
  uPtr11 = &stackU_94;
  dPtr15 = &stackD_40;
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *(uint32_t *)dPtr15 = *(uint32_t *)uPtr11;
    uPtr11 = (uint64_t *)((int32_t)uPtr11 + 4);
    dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
  }
  stackD_40 = stackU_94 + *dPtr2;
  stackD_38 = stackD_38 + dPtr2[1];
  stackD_30 = stackD_30 + dPtr2[2];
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
  fVal17 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,&stackD_40,(float)(fVal17 * (long double)stackF_6c)
            );
  Matrix_SetRotZ(afStack_68,*(uint32_t *)(arg1 + 0x1c0));
  fVal1 = afStack_68[3] * *(float *)(arg1 + 0x10c) +
          afStack_68[0] * *(float *)(arg1 + 0x108) + stackF_50 * *(float *)(arg1 + 0x110);
  fVal4 = stackF_58 * *(float *)(arg1 + 0x10c) +
          afStack_68[1] * *(float *)(arg1 + 0x108) + stackF_4c * *(float *)(arg1 + 0x110);
  stackU_94 = (double)((uint64_t)(((uint64_t)(fVal4) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
  fVal5 = stackF_54 * *(float *)(arg1 + 0x10c) +
          afStack_68[2] * *(float *)(arg1 + 0x108) + stackF_48 * *(float *)(arg1 + 0x110);
  fVal6 = afStack_68[3] * *(float *)(arg1 + 0x118) +
          afStack_68[0] * *(float *)(arg1 + 0x114) + stackF_50 * *(float *)(arg1 + 0x11c);
  stackU_8c = (double)((uint64_t)(((uint64_t)(fVal6) << 32) | ((uint64_t)(fVal5) & 0xFFFFFFFFULL)));
  fVal7 = stackF_58 * *(float *)(arg1 + 0x118) +
          afStack_68[1] * *(float *)(arg1 + 0x114) + stackF_4c * *(float *)(arg1 + 0x11c);
  fVal8 = stackF_54 * *(float *)(arg1 + 0x118) +
          afStack_68[2] * *(float *)(arg1 + 0x114) + stackF_48 * *(float *)(arg1 + 0x11c);
  stackU_84 = (double)((uint64_t)(((uint64_t)(fVal8) << 32) | ((uint64_t)(fVal7) & 0xFFFFFFFFULL)));
  stackI_70 = *(int32_t *)(arg1 + 300) + 1 + stackI_44;
  fPtr13 = (float *)arg2[1];
  stackF_7c = afStack_68[3] * *(float *)(arg1 + 0x124) +
              afStack_68[0] * *(float *)(arg1 + 0x120) + stackF_50 * *(float *)(arg1 + 0x128);
  stackF_78 = stackF_58 * *(float *)(arg1 + 0x124) +
              afStack_68[1] * *(float *)(arg1 + 0x120) + stackF_4c * *(float *)(arg1 + 0x128);
  stackF_74 = stackF_54 * *(float *)(arg1 + 0x124) +
              afStack_68[2] * *(float *)(arg1 + 0x120) + stackF_48 * *(float *)(arg1 + 0x128);
  fPtr12 = (float *)&stackU_94;
  fPtr16 = afStack_68;
  for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
    *fPtr16 = *fPtr12;
    fPtr12 = fPtr12 + 1;
    fPtr16 = fPtr16 + 1;
  }
  afStack_28[0] = stackF_7c * fPtr13[2] + fVal1 * *fPtr13 + fVal6 * fPtr13[1];
  afStack_28[1] = stackF_78 * fPtr13[2] + fVal4 * *fPtr13 + fVal7 * fPtr13[1];
  afStack_28[2] = stackF_74 * fPtr13[2] + fVal5 * *fPtr13 + fVal8 * fPtr13[1];
  afStack_28[3] = fVal1 * fPtr13[3] + stackF_7c * fPtr13[5] + fVal6 * fPtr13[4];
  stackI_4 = (int32_t)fPtr13[9] + 1 + stackI_70;
  stackF_18 = fVal4 * fPtr13[3] + stackF_78 * fPtr13[5] + fVal7 * fPtr13[4];
  stackF_14 = fVal5 * fPtr13[3] + stackF_74 * fPtr13[5] + fVal8 * fPtr13[4];
  stackF_10 = fVal1 * fPtr13[6] + stackF_7c * fPtr13[8] + fVal6 * fPtr13[7];
  stackF_c = fVal4 * fPtr13[6] + stackF_78 * fPtr13[8] + fVal7 * fPtr13[7];
  stackF_8 = fVal5 * fPtr13[6] + stackF_74 * fPtr13[8] + fVal8 * fPtr13[7];
  fPtr13 = afStack_28;
  fPtr12 = (float *)(arg1 + 0x70);
  for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
    *fPtr12 = *fPtr13;
    fPtr13 = fPtr13 + 1;
    fPtr12 = fPtr12 + 1;
  }
  AIStationaryGun_PlaceWeapon(arg1);
  uPtr14 = *(uint32_t **)(arg1 + 8);
  if ((((*uPtr14 != 0) && (uPtr14 != (uint32_t *)0x0)) &&
      (stackU_94 = (double)((uint64_t)(((uint64_t)((float *)(arg1 + 0x70)) << 32) | ((uint64_t)(arg1 + 0x20) & 0xFFFFFFFFULL))), *uPtr14 != 0)) &&
     (uPtr14 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uPtr14;
      if (ptrVal3 == (int32_t *)0x0) {
        uVal9 = 0;
      }
      else {
        uVal9 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal9;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal9 = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr14[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr14[7]])
                  (uPtr14,&stackU_94);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr14 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr14 != (uint32_t *)0x0);
  }
  return;
}
