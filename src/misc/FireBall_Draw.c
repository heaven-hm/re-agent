/*
 * Project I.G.I. (2000) - decompiled function 00480790
 *
 * Name      : FireBall_Draw
 * Module    : misc
 * Signature : uint32_t FireBall_Draw(double arg1)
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

uint32_t FireBall_Draw(double arg1)
{
  int32_t * ptrVal1;
  float fVal2;
  uint32_t uVal3;
  int32_t iVal4;
  float * fPtr5;
  uint32_t * uPtr6;
  float * fPtr7;
  uint32_t * uPtr8;
  float * fPtr9;
  uint32_t * uPtr10;
  float afStack_bc [9];
  int32_t stackI_98;
  float stackF_94;
  float stackF_90;
  float stackF_8c;
  uint8_t stackArr_88 [4];
  uint8_t stackArr_84 [4];
  float stackF_80;
  float stackF_7c;
  float stackF_78;
  float stackF_74;
  float afStack_70 [4];
  float stackF_60;
  float stackF_5c;
  float stackF_58;
  float stackF_54;
  float stackF_50;
  int32_t stackI_4c;
  uint8_t stackArr_48 [4];
  uint8_t stackArr_44 [4];
  uint32_t stackArr_40 [6];
  float afStack_28 [10];

  fPtr7 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70));
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xfc)) < 1) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c));
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0)) =
         (1.0 - (float)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xf4)) / (float)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xf8))) *
         *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x10c)) + 0.01;
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) =
         (float)((long double)_globalData_00bcab08 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20)));
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) =
         (float)((long double)_globalData_00bcab10 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x28)));
    stackF_74 = (float)((long double)_globalData_00bcab18 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x30)));
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) = stackF_74;
    if (((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) == 0.0)) &&
       (stackF_74 == 0.0)) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) = 0x3f800000;
    }
    else if (((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) != 0.0) || (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) != 0.0))
            || (stackF_74 != 0.0)) {
      fVal2 = 1.0 / SQRT(*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) +
                         *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) +
                         stackF_74 * stackF_74);
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * fVal2;
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) * fVal2;
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) * fVal2;
    }
    if (((*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) == 0.0)) &&
       (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) == 0x3f800000)) {
      *fPtr7 = 1.0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80)) = 0x3f800000;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84)) = 0;
    }
    else {
      *fPtr7 = 0.0 - *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c));
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) = -(0.0 - *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) = 0;
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c)) =
           *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) -
           *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80)) =
           -(*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) -
            *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) * *fPtr7);
      *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84)) =
           *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) -
           *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) * *fPtr7;
    }
    afStack_bc[0] = *fPtr7;
    afStack_bc[1] = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
    afStack_bc[2] = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78));
    if (((afStack_bc[0] != 0.0) || (afStack_bc[1] != 0.0)) || (afStack_bc[2] != 0.0)) {
      fVal2 = 1.0 / SQRT(afStack_bc[2] * afStack_bc[2] +
                         afStack_bc[1] * afStack_bc[1] + afStack_bc[0] * afStack_bc[0]);
      afStack_bc[0] = afStack_bc[0] * fVal2;
      afStack_bc[1] = afStack_bc[1] * fVal2;
      afStack_bc[2] = afStack_bc[2] * fVal2;
    }
    stackF_80 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) -
                *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
    afStack_bc[3] = stackF_80;
    stackF_7c = -(*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) -
                 *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90)) * *fPtr7);
    afStack_bc[4] = stackF_7c;
    stackF_78 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) -
                *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) * *fPtr7;
    afStack_bc[5] = stackF_78;
    stackF_94 = stackF_78 * afStack_bc[1] - stackF_7c * afStack_bc[2];
    afStack_bc[6] = stackF_94;
    stackF_90 = -(stackF_78 * afStack_bc[0] - stackF_80 * afStack_bc[2]);
    afStack_bc[7] = stackF_90;
    stackF_8c = stackF_7c * afStack_bc[0] - stackF_80 * afStack_bc[1];
    afStack_bc[8] = stackF_8c;
    if (((stackF_80 != 0.0) || (stackF_7c != 0.0)) || (stackF_78 != 0.0)) {
      fVal2 = 1.0 / SQRT(stackF_80 * stackF_80 + stackF_7c * stackF_7c + stackF_78 * stackF_78);
      afStack_bc[3] = stackF_80 * fVal2;
      afStack_bc[4] = stackF_7c * fVal2;
      afStack_bc[5] = stackF_78 * fVal2;
    }
    if (((stackF_94 != 0.0) || (stackF_90 != 0.0)) || (stackF_8c != 0.0)) {
      fVal2 = 1.0 / SQRT(stackF_8c * stackF_8c + stackF_90 * stackF_90 + stackF_94 * stackF_94);
      afStack_bc[6] = stackF_94 * fVal2;
      afStack_bc[7] = stackF_90 * fVal2;
      afStack_bc[8] = stackF_8c * fVal2;
    }
    fPtr5 = afStack_bc;
    fPtr9 = fPtr7;
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *fPtr9 = *fPtr5;
      fPtr5 = fPtr5 + 1;
      fPtr9 = fPtr9 + 1;
    }
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x94)) = 0;
    stackI_98 = 0;
    afStack_bc[0] = 1.0;
    afStack_bc[1] = 0.0;
    afStack_bc[2] = 0.0;
    afStack_bc[3] = 0.0;
    afStack_bc[4] = 1.0;
    afStack_bc[5] = 0.0;
    afStack_bc[6] = 0.0;
    afStack_bc[7] = 0.0;
    afStack_bc[8] = 1.0;
    Matrix_RotateZ(afStack_bc,afStack_bc,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x110)));
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x110)) =
         *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x114)) + *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x110));
    afStack_70[0] = *fPtr7;
    afStack_70[1] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c));
    afStack_70[3] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74));
    afStack_70[2] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88));
    stackF_58 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78));
    stackF_60 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80));
    stackF_5c = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c));
    stackI_4c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x94));
    stackF_54 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84));
    stackF_50 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
    fPtr5 = afStack_70;
    fPtr9 = fPtr7;
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *fPtr9 = *fPtr5;
      fPtr5 = fPtr5 + 1;
      fPtr9 = fPtr9 + 1;
    }
    afStack_70[0] =
         afStack_bc[6] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) +
         afStack_bc[3] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) + afStack_bc[0] * *fPtr7;
    afStack_70[1] =
         afStack_bc[7] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) +
         afStack_bc[4] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) + afStack_bc[1] * *fPtr7;
    afStack_70[2] =
         afStack_bc[8] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)) +
         afStack_bc[5] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x74)) + afStack_bc[2] * *fPtr7;
    stackI_4c = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x94)) + 1 + stackI_98;
    afStack_70[3] =
         afStack_bc[3] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80)) +
         afStack_bc[0] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c)) +
         afStack_bc[6] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84));
    stackF_60 = afStack_bc[4] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80)) +
                afStack_bc[1] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c)) +
                afStack_bc[7] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84));
    stackF_5c = afStack_bc[5] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80)) +
                afStack_bc[2] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c)) +
                afStack_bc[8] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x84));
    stackF_58 = afStack_bc[0] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) +
                afStack_bc[3] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) +
                afStack_bc[6] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
    stackF_54 = afStack_bc[1] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) +
                afStack_bc[4] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) +
                afStack_bc[7] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
    stackF_50 = afStack_bc[2] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) +
                afStack_bc[5] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x8c)) +
                afStack_bc[8] * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x90));
    fPtr5 = afStack_70;
    fPtr9 = fPtr7;
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *fPtr9 = *fPtr5;
      fPtr5 = fPtr5 + 1;
      fPtr9 = fPtr9 + 1;
    }
    Light_GetActive(&stackF_74);
    Haze_GetVisible(stackArr_48,stackArr_44);
    if (-1 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xf0))) {
      ModelLod_SetTexAnimFrame
                (**(uint32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)),0,*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xf0)));
      stackF_94 = arg1;
      stackF_90 = (float)Light_GetActive(&stackF_8c);
      Haze_GetVisible(stackArr_88,stackArr_84);
      iVal4 = Mesh3D_GetDrawRigidMethod();
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal4]))(&stackF_94);
    }
    uPtr8 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 8));
    uPtr6 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20));
    uPtr10 = stackArr_40;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr10 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr10 = uPtr10 + 1;
    }
    fPtr5 = afStack_28;
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *fPtr5 = *fPtr7;
      fPtr7 = fPtr7 + 1;
      fPtr5 = fPtr5 + 1;
    }
    if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uPtr8;
        if (ptrVal1 == (int32_t *)0x0) {
          uVal3 = 0;
        }
        else {
          uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal3 = RigidDynCubeObj_GetEvent2();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])
                    (uPtr8,stackArr_40);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr8 != (uint32_t *)0x0);
    }
  }
  return;
}
