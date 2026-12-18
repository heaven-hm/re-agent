/*
 * Project I.G.I. (2000) - decompiled function 00480790
 *
 * Name      : FireBall_Draw
 * Module    : misc
 * Signature : void FireBall_Draw(FireBall * fireBall)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FireBall_Draw(FireBall * fireBall)
{
  double factorB = (double)igi_guest_addr((const void *)(fireBall));
  int32_t * ptrVal1;
  float floatValue2;
  uint32_t event2;
  int32_t drawRigidMethod;
  float * floatPtr5;
  uint32_t * uintPtr6;
  float * floatPtr7;
  uint32_t * uintPtr8;
  float * floatPtr9;
  uint32_t * uintPtr10;
  float afStack_bc [9];
  int32_t stackInt_98;
  float stackFloat_94;
  float active;
  float stackFloat_8c;
  uint8_t stackBytes_88 [4];
  uint8_t stackBytes_84 [4];
  float stackFloat_80;
  float stackFloat_7c;
  float stackFloat_78;
  float stackFloat_74;
  float afStack_70 [4];
  float stackFloat_60;
  float stackFloat_5c;
  float stackFloat_58;
  float stackFloat_54;
  float stackFloat_50;
  int32_t stackInt_4c;
  uint8_t stackBytes_48 [4];
  uint8_t stackBytes_44 [4];
  uint32_t stackBytes_40 [6];
  float afStack_28 [10];

  floatPtr7 = (float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x70));
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0xfc)) < 1) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x98)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x10c));
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x9c)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x10c));
    *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0xa0)) =
         (1.0 - (float)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0xf4)) / (float)*(int32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0xf8))) *
         *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x10c)) + 0.01;
    *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) =
         (float)((long double)_globalData_00bcab08 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x20)));
    *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) =
         (float)((long double)_globalData_00bcab10 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x28)));
    stackFloat_74 = (float)((long double)_globalData_00bcab18 - (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x30)));
    *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) = stackFloat_74;
    if (((*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) == 0.0)) &&
       (stackFloat_74 == 0.0)) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) = 0x3f800000;
    }
    else if (((*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) != 0.0) || (*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) != 0.0))
            || (stackFloat_74 != 0.0)) {
      floatValue2 = 1.0 / SQRT(*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) +
                         *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) +
                         stackFloat_74 * stackFloat_74);
      *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) = *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) * floatValue2;
      *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) = *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) * floatValue2;
      *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) = *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) * floatValue2;
    }
    if (((*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) == 0.0) && (*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) == 0.0)) &&
       (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) == 0x3f800000)) {
      *floatPtr7 = 1.0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x7c)) = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x80)) = 0x3f800000;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x84)) = 0;
    }
    else {
      *floatPtr7 = 0.0 - *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c));
      *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74)) = -(0.0 - *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)));
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) = 0;
      *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x7c)) =
           *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) -
           *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74));
      *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x80)) =
           -(*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) -
            *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) * *floatPtr7);
      *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x84)) =
           *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74)) -
           *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) * *floatPtr7;
    }
    afStack_bc[0] = *floatPtr7;
    afStack_bc[1] = *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74));
    afStack_bc[2] = *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78));
    if (((afStack_bc[0] != 0.0) || (afStack_bc[1] != 0.0)) || (afStack_bc[2] != 0.0)) {
      floatValue2 = 1.0 / SQRT(afStack_bc[2] * afStack_bc[2] +
                         afStack_bc[1] * afStack_bc[1] + afStack_bc[0] * afStack_bc[0]);
      afStack_bc[0] = afStack_bc[0] * floatValue2;
      afStack_bc[1] = afStack_bc[1] * floatValue2;
      afStack_bc[2] = afStack_bc[2] * floatValue2;
    }
    stackFloat_80 = *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) -
                *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74));
    afStack_bc[3] = stackFloat_80;
    stackFloat_7c = -(*(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) -
                 *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90)) * *floatPtr7);
    afStack_bc[4] = stackFloat_7c;
    stackFloat_78 = *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74)) -
                *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) * *floatPtr7;
    afStack_bc[5] = stackFloat_78;
    stackFloat_94 = stackFloat_78 * afStack_bc[1] - stackFloat_7c * afStack_bc[2];
    afStack_bc[6] = stackFloat_94;
    active = -(stackFloat_78 * afStack_bc[0] - stackFloat_80 * afStack_bc[2]);
    afStack_bc[7] = active;
    stackFloat_8c = stackFloat_7c * afStack_bc[0] - stackFloat_80 * afStack_bc[1];
    afStack_bc[8] = stackFloat_8c;
    if (((stackFloat_80 != 0.0) || (stackFloat_7c != 0.0)) || (stackFloat_78 != 0.0)) {
      floatValue2 = 1.0 / SQRT(stackFloat_80 * stackFloat_80 + stackFloat_7c * stackFloat_7c + stackFloat_78 * stackFloat_78);
      afStack_bc[3] = stackFloat_80 * floatValue2;
      afStack_bc[4] = stackFloat_7c * floatValue2;
      afStack_bc[5] = stackFloat_78 * floatValue2;
    }
    if (((stackFloat_94 != 0.0) || (active != 0.0)) || (stackFloat_8c != 0.0)) {
      floatValue2 = 1.0 / SQRT(stackFloat_8c * stackFloat_8c + active * active + stackFloat_94 * stackFloat_94);
      afStack_bc[6] = stackFloat_94 * floatValue2;
      afStack_bc[7] = active * floatValue2;
      afStack_bc[8] = stackFloat_8c * floatValue2;
    }
    floatPtr5 = afStack_bc;
    floatPtr9 = floatPtr7;
    for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
      *floatPtr9 = *floatPtr5;
      floatPtr5 = floatPtr5 + 1;
      floatPtr9 = floatPtr9 + 1;
    }
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x94)) = 0;
    stackInt_98 = 0;
    afStack_bc[0] = 1.0;
    afStack_bc[1] = 0.0;
    afStack_bc[2] = 0.0;
    afStack_bc[3] = 0.0;
    afStack_bc[4] = 1.0;
    afStack_bc[5] = 0.0;
    afStack_bc[6] = 0.0;
    afStack_bc[7] = 0.0;
    afStack_bc[8] = 1.0;
    Matrix_RotateZ((Matrix *)(uintptr_t)(afStack_bc), (const Matrix *)(uintptr_t)(afStack_bc), (float)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x110))));
    *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x110)) =
         *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x114)) + *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x110));
    afStack_70[0] = *floatPtr7;
    afStack_70[1] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x7c));
    afStack_70[3] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74));
    afStack_70[2] = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88));
    stackFloat_58 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78));
    stackFloat_60 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x80));
    stackFloat_5c = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c));
    stackInt_4c = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x94));
    stackFloat_54 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x84));
    stackFloat_50 = (float)*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90));
    floatPtr5 = afStack_70;
    floatPtr9 = floatPtr7;
    for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
      *floatPtr9 = *floatPtr5;
      floatPtr5 = floatPtr5 + 1;
      floatPtr9 = floatPtr9 + 1;
    }
    afStack_70[0] =
         afStack_bc[6] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) +
         afStack_bc[3] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74)) + afStack_bc[0] * *floatPtr7;
    afStack_70[1] =
         afStack_bc[7] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) +
         afStack_bc[4] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74)) + afStack_bc[1] * *floatPtr7;
    afStack_70[2] =
         afStack_bc[8] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x78)) +
         afStack_bc[5] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x74)) + afStack_bc[2] * *floatPtr7;
    stackInt_4c = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x94)) + 1 + stackInt_98;
    afStack_70[3] =
         afStack_bc[3] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x80)) +
         afStack_bc[0] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x7c)) +
         afStack_bc[6] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x84));
    stackFloat_60 = afStack_bc[4] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x80)) +
                afStack_bc[1] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x7c)) +
                afStack_bc[7] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x84));
    stackFloat_5c = afStack_bc[5] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x80)) +
                afStack_bc[2] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x7c)) +
                afStack_bc[8] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x84));
    stackFloat_58 = afStack_bc[0] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) +
                afStack_bc[3] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) +
                afStack_bc[6] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90));
    stackFloat_54 = afStack_bc[1] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) +
                afStack_bc[4] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) +
                afStack_bc[7] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90));
    stackFloat_50 = afStack_bc[2] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x88)) +
                afStack_bc[5] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x8c)) +
                afStack_bc[8] * *(float *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x90));
    floatPtr5 = afStack_70;
    floatPtr9 = floatPtr7;
    for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
      *floatPtr9 = *floatPtr5;
      floatPtr5 = floatPtr5 + 1;
      floatPtr9 = floatPtr9 + 1;
    }
    Light_GetActive(&stackFloat_74);
    Haze_GetVisible((HazeLayer ***)(uintptr_t)(stackBytes_48), (int *)(uintptr_t)(stackBytes_44));
    if (-1 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0xf0))) {
      ModelLod_SetTexAnimFrame
                ((ModelLod *)(uintptr_t)(**(uint32_t **)(uintptr_t)(int64_t)(((int32_t)factorB + 0x6c))), (int)(0), (int)(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0xf0))));
      stackFloat_94 = factorB;
      active = (float)Light_GetActive(&stackFloat_8c);
      Haze_GetVisible((HazeLayer ***)(uintptr_t)(stackBytes_88), (int *)(uintptr_t)(stackBytes_84));
      drawRigidMethod = Mesh3D_GetDrawRigidMethod();
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[drawRigidMethod]))(&stackFloat_94);
    }
    uintPtr8 = *(uint32_t **)(uintptr_t)(int64_t)(((int32_t)factorB + 8));
    uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)factorB + 0x20));
    uintPtr10 = stackBytes_40;
    for (drawRigidMethod = 6; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
      *uintPtr10 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr10 = uintPtr10 + 1;
    }
    floatPtr5 = afStack_28;
    for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
      *floatPtr5 = *floatPtr7;
      floatPtr7 = floatPtr7 + 1;
      floatPtr5 = floatPtr5 + 1;
    }
    if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uintPtr8;
        if (ptrVal1 == (int32_t *)0x0) {
          event2 = 0;
        }
        else {
          event2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = event2;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        event2 = RigidDynCubeObj_GetEvent2();
        if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])
                    (uintPtr8,stackBytes_40);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr8 != (uint32_t *)0x0);
    }
  }
  return;

}
