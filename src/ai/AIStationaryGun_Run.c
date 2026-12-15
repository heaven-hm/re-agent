/*
 * Project I.G.I. (2000) - decompiled function 0046F390
 *
 * Name      : AIStationaryGun_Run
 * Module    : ai
 * Signature : uint32_t AIStationaryGun_Run(int32_t arg1)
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

uint32_t AIStationaryGun_Run(int32_t arg1)
{
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  double * dPtr5;
  int32_t iVal6;
  char cVal7;
  float * fPtr8;
  int32_t * ptrVal9;
  float * fPtr10;
  int32_t * ptrVal11;
  double * dPtr12;
  long double fVal13;
  int32_t aiStack_90 [5];
  uint32_t * stackUPtr_7c;
  float stackF_68;
  float stackF_64;
  int32_t stackI_60;
  float stackF_5c;
  double stackD_58;
  double stackD_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;

  stackUPtr_7c = (uint32_t *)0x0;
  aiStack_90[4] = arg1 + 0x1c4;
  stackF_64 = 0.0;
  stackF_68 = 0.0;
  cVal7 = '\0';
  aiStack_90[3] = 0x46f3bb;
  WeaponSlots_Get();
  iVal6 = *(int32_t *)(arg1 + 0x130);
  stackI_60 = 0;
  stackUPtr_7c = (uint32_t *)0x46f3d1;
  uVal3 = AIDetection_GetEvent2();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)] !=
      (CodePointer *)0x0) {
    stackUPtr_7c = (uint32_t *)&stackI_60;
    aiStack_90[3] = 0x46f3f7;
    aiStack_90[4] = iVal6;
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)])();
  }
  if (stackI_60 == 0) {
    return;
  }
  fPtr8 = (float *)(*(int32_t *)(arg1 + 0x130) + 0x70);
  fPtr10 = afStack_28;
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *fPtr10 = *fPtr8;
    fPtr8 = fPtr8 + 1;
    fPtr10 = fPtr10 + 1;
  }
  ptrVal11 = (int32_t *)**(int32_t **)(stackI_60 + 0x18);
  ptrVal9 = *(int32_t **)(stackI_60 + 0x18);
  if (ptrVal11 != (int32_t *)0x0) {
label_0046f427:
    ptrVal4 = ptrVal11;
    if ((*(char *)((int32_t)ptrVal9 + 0x29) == '\0') || (*(int32_t *)ptrVal9[2] == 0)) goto label_0046f436;
    stackUPtr_7c = *(uint32_t **)ptrVal9[2];
    aiStack_90[4] = 0x46f44e;
    dPtr5 = (double *)DynCubeObj_GetPosition();
    stackD_58 = *dPtr5 - *(double *)(arg1 + 0x20);
    aiStack_90[4] = *(uint32_t *)ptrVal9[2];
    aiStack_90[3] = 0x46f462;
    iVal6 = DynCubeObj_GetPosition();
    stackD_50 = *(double *)(iVal6 + 8) - *(double *)(arg1 + 0x28);
    aiStack_90[3] = *(uint32_t *)ptrVal9[2];
    aiStack_90[2] = 0x46f477;
    iVal6 = DynCubeObj_GetPosition();
    stackD_48 = *(double *)(iVal6 + 0x10) - *(double *)(arg1 + 0x30);
    stackD_40 = (double)afStack_28[0] * stackD_58 +
                (double)afStack_28[3] * stackD_50 + (double)stackF_10 * stackD_48;
    stackD_38 = (double)afStack_28[1] * stackD_58 +
                (double)stackF_18 * stackD_50 + (double)stackF_c * stackD_48;
    stackD_30 = (double)afStack_28[2] * stackD_58 +
                (double)stackF_14 * stackD_50 + (double)stackF_8 * stackD_48;
    dPtr5 = &stackD_40;
    dPtr12 = &stackD_58;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *(uint32_t *)dPtr12 = *(uint32_t *)dPtr5;
      dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
      dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    }
    dPtr5 = &stackD_40;
    ptrVal11 = aiStack_90;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *ptrVal11 = *(uint32_t *)dPtr5;
      dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
      ptrVal11 = ptrVal11 + 1;
    }
    fVal13 = (long double)Vec3d_YawAngle();
    stackF_68 = (float)fVal13;
    fVal13 = (long double)Vec3d_LengthSq(&stackD_58);
    stackF_5c = (float)fVal13;
    dPtr5 = &stackD_58;
    dPtr12 = &stackD_40;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *(uint32_t *)dPtr12 = *(uint32_t *)dPtr5;
      dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
      dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    }
    stackD_30 = 0.0;
    Vec3d_Normalize(&stackD_40);
    Vec3d_Normalize(&stackD_58);
    fVal13 = (long double)Math_ACosF((float)((long double)stackD_40 * (long double)stackD_58 +
                                        (long double)stackD_38 * (long double)stackD_50 +
                                        (long double)stackD_30 * (long double)stackD_48));
    stackF_64 = (float)fVal13;
    if (stackD_48 < 0.0) {
      stackF_64 = -stackF_64;
    }
    cVal7 = '\x01';
  }
label_0046f59d:
  if (*(char *)(arg1 + 0x1d8) == '\0') {
    if (cVal7 != '\0') goto label_0046f5bb;
  }
  else if (cVal7 == '\0') {
    *(uint32_t *)(arg1 + 0x1d4) = 0x5a;
  }
  else {
label_0046f5bb:
    *(uint32_t *)(arg1 + 0x1d4) = 0;
  }
  *(char *)(arg1 + 0x1d8) = cVal7;
  if (*(int32_t *)(arg1 + 0x1d4) == 0) {
    *(float *)(arg1 + 0x1dc) = stackF_64;
    *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e0)) = stackF_68;
  }
  else {
    stackF_64 = *(float *)(arg1 + 0x1dc);
    stackF_68 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e0));
    *(int32_t *)(arg1 + 0x1d4) = *(int32_t *)(arg1 + 0x1d4) + -1;
  }
  iVal6 = *(int32_t *)(arg1 + 0x1b8);
  if (6.2831855 < *(float *)(iVal6 + 0x28)) {
    fVal1 = stackF_68 - *(float *)(arg1 + 0x1c0);
    if (fVal1 < 0.0) {
      fVal1 = -fVal1;
    }
    if (3.1415927 < fVal1) {
      stackF_68 = stackF_68 + 6.2831855;
    }
  }
  if (stackF_64 <= *(float *)(arg1 + 0x1bc)) {
    if ((stackF_64 < *(float *)(arg1 + 0x1bc)) &&
       (fVal1 = *(float *)(arg1 + 0x1bc) - *(float *)(iVal6 + 0x30),
       *(float *)(arg1 + 0x1bc) = fVal1, fVal1 < stackF_64)) {
      *(float *)(arg1 + 0x1bc) = stackF_64;
    }
  }
  else {
    fVal1 = *(float *)(iVal6 + 0x30) + *(float *)(arg1 + 0x1bc);
    *(float *)(arg1 + 0x1bc) = fVal1;
    if (stackF_64 < fVal1) {
      *(float *)(arg1 + 0x1bc) = stackF_64;
    }
  }
  if (stackF_68 <= *(float *)(arg1 + 0x1c0)) {
    if ((stackF_68 < *(float *)(arg1 + 0x1c0)) &&
       (fVal1 = *(float *)(arg1 + 0x1c0) - *(float *)(iVal6 + 0x34),
       *(float *)(arg1 + 0x1c0) = fVal1, fVal1 < stackF_68)) {
      *(float *)(arg1 + 0x1c0) = stackF_68;
    }
  }
  else {
    fVal1 = *(float *)(iVal6 + 0x34) + *(float *)(arg1 + 0x1c0);
    *(float *)(arg1 + 0x1c0) = fVal1;
    if (stackF_68 < fVal1) {
      *(float *)(arg1 + 0x1c0) = stackF_68;
    }
  }
  stackUPtr_7c = (uint32_t *)arg1;
  aiStack_90[4] = 0x46f72e;
  AIStationaryGun_Clamp();
  fVal1 = *(float *)(arg1 + 0x1bc) - stackF_64;
  if (fVal1 < 0.0) {
    fVal1 = -fVal1;
  }
  fVal2 = *(float *)(arg1 + 0x1c0) - stackF_68;
  if (fVal2 < 0.0) {
    fVal2 = -fVal2;
  }
  if (cVal7 == '\0') {
    stackUPtr_7c = (uint32_t *)0x0;
    aiStack_90[4] = arg1;
    aiStack_90[3] = 0x46f7df;
    AIStationaryGun_Fire();
  }
  else {
    if (((0.08726647 <= fVal1) || (0.08726647 <= fVal2)) ||
       (fVal1 = *(float *)(*(int32_t *)(arg1 + 0x1b8) + 0x5c), stackF_5c <= fVal1 * fVal1)) {
      iVal6 = 0;
    }
    else {
      iVal6 = 1;
    }
    aiStack_90[4] = arg1;
    aiStack_90[3] = 0x46f7b7;
    stackUPtr_7c = (uint32_t *)iVal6;
    AIStationaryGun_Fire();
    if (iVal6 != 0) {
      *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) =
           *(float *)(*(int32_t *)(arg1 + 0x1b8) + 0x58) + *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4));
    }
  }
  iVal6 = *(int32_t *)(arg1 + 0x1b8);
  if (*(float *)(iVal6 + 0x24) <= stackF_64) {
    if (*(float *)(iVal6 + 0x20) < stackF_64) {
      stackF_64 = *(float *)(iVal6 + 0x20);
    }
  }
  else {
    stackF_64 = *(float *)(iVal6 + 0x24);
  }
  fVal1 = -*(float *)(iVal6 + 0x28);
  if (stackF_68 < fVal1) {
label_0046f839:
    stackF_68 = fVal1;
  }
  else if (*(float *)(iVal6 + 0x28) < stackF_68) {
    fVal1 = *(float *)(iVal6 + 0x28);
    goto label_0046f839;
  }
  stackF_64 = *(float *)(arg1 + 0x1bc) - stackF_64;
  if (stackF_64 < 0.0) {
    stackF_64 = -stackF_64;
  }
  stackF_68 = *(float *)(arg1 + 0x1c0) - stackF_68;
  if (stackF_68 < 0.0) {
    stackF_68 = -stackF_68;
  }
  if ((0.034906585 < stackF_64) || (0.034906585 < stackF_68)) {
    aiStack_90[4] = *(int32_t *)(arg1 + 0x1d0);
    if (aiStack_90[4] == 0) {
      stackUPtr_7c = (uint32_t *)(iVal6 + 0x38);
      aiStack_90[4] = arg1;
      aiStack_90[3] = 0x46f8c2;
      aiStack_90[4] = Sound_Play();
      *(int32_t *)(arg1 + 0x1d0) = aiStack_90[4];
      if (aiStack_90[4] == 0) goto label_0046f8e2;
    }
    stackUPtr_7c = (uint32_t *)(arg1 + 0x20);
    aiStack_90[3] = 0x46f8df;
    Sound_SetPos();
  }
  else {
    stackUPtr_7c = *(uint32_t **)(arg1 + 0x1d0);
    if (stackUPtr_7c != (uint32_t *)0x0) {
      aiStack_90[4] = 0x46f89d;
      Sound_Stop();
      *(uint32_t *)(arg1 + 0x1d0) = 0;
    }
  }
label_0046f8e2:
  stackUPtr_7c = *(uint32_t **)(arg1 + 8);
  if ((*stackUPtr_7c != 0) && (stackUPtr_7c != (uint32_t *)0x0)) {
    do {
      ptrVal11 = (int32_t *)*stackUPtr_7c;
      if (ptrVal11 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal11 != 0) & (uint32_t)ptrVal11;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)stackUPtr_7c[7] * 4) != (CodePointer *)0x0) {
        aiStack_90[4] = 0x46f928;
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)stackUPtr_7c[7] * 4))();
      }
      stackUPtr_7c = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (stackUPtr_7c != (uint32_t *)0x0);
  }
  return;
label_0046f436:
  ptrVal11 = (int32_t *)*ptrVal4;
  ptrVal9 = ptrVal4;
  if (ptrVal11 == (int32_t *)0x0) goto label_0046f59d;
  goto label_0046f427;
}
