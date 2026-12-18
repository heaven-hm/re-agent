/*
 * Project I.G.I. (2000) - decompiled function 00528930
 *
 * Name      : AnimCam_Relative
 * Module    : anim
 * Signature : void AnimCam_Relative(AnimCam * animCam)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Relative(AnimCam * animCam)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(animCam));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t byId;
  uint32_t * uintPtr5;
  float * floatPtr6;
  double * doublePtr7;
  float * floatPtr8;
  float localVar_118 [9];
  int32_t localVar_f4;
  float stackFloat_f0;
  float stackFloat_ec;
  uint64_t stackUint_e8;
  uint64_t stackUint_e0;
  float stackFloat_d8;
  float stackFloat_d4;
  float stackFloat_d0;
  int32_t stackInt_cc;
  double localVar_c8;
  double localVar_c0;
  double localVar_b8;
  float localVar_b0 [10];
  float afStack_88 [4];
  float stackFloat_78;
  float stackFloat_74;
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  int32_t stackInt_64;
  uint32_t localVar_60 [9];
  float afStack_3c [11];
  uint32_t localVar_10;

  localVar_118[0] = 1.0;
  localVar_118[1] = 0.0;
  localVar_118[2] = 0.0;
  localVar_118[3] = 0.0;
  localVar_118[4] = 1.0;
  localVar_118[5] = 0.0;
  localVar_118[6] = 0.0;
  localVar_118[7] = 0.0;
  localVar_118[8] = 1.0;
  localVar_f4 = 0;
  localVar_b0[0] = 1.0;
  localVar_b0[1] = 0.0;
  localVar_b0[2] = 0.0;
  localVar_b0[3] = 0.0;
  localVar_b0[4] = 1.0;
  localVar_b0[5] = 0.0;
  localVar_b0[6] = 0.0;
  localVar_b0[7] = 0.0;
  localVar_b0[8] = 1.0;
  localVar_c8 = 0.0;
  localVar_c0 = 0.0;
  localVar_b8 = 0.0;
  if (-1 < *(int32_t *)(count + 0x108)) {
    byId = Task_FindById((int)(*(int32_t *)(count + 0x108)));
    if (byId != 0) {
      localVar_10 = 0;
      if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4))(byId,localVar_60);
        uintPtr5 = localVar_60;
        doublePtr7 = &localVar_c8;
        for (byId = 6; byId != 0; byId = byId + -1) {
          *(uint32_t *)doublePtr7 = *uintPtr5;
          uintPtr5 = uintPtr5 + 1;
          doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
        }
        floatPtr6 = afStack_3c;
        floatPtr8 = localVar_b0;
        for (byId = 10; byId != 0; byId = byId + -1) {
          *floatPtr8 = *floatPtr6;
          floatPtr6 = floatPtr6 + 1;
          floatPtr8 = floatPtr8 + 1;
        }
        floatPtr6 = afStack_3c;
        floatPtr8 = localVar_118;
        for (byId = 10; byId != 0; byId = byId + -1) {
          *floatPtr8 = *floatPtr6;
          floatPtr6 = floatPtr6 + 1;
          floatPtr8 = floatPtr8 + 1;
        }
        Matrix_SetRotX((Matrix *)(uintptr_t)(&stackFloat_f0), (float)(0xbfc90fdb));
        afStack_88[0] =
             stackFloat_f0 * localVar_118[0] + igi_subpiece32((const void *)&(stackUint_e8), 4) * localVar_118[1] + stackFloat_d8 * localVar_118[2];
        afStack_88[1] =
             stackFloat_ec * localVar_118[0] + (float)stackUint_e0 * localVar_118[1] + stackFloat_d4 * localVar_118[2];
        afStack_88[2] =
             (float)stackUint_e8 * localVar_118[0] +
             igi_subpiece32((const void *)&(stackUint_e0), 4) * localVar_118[1] + stackFloat_d0 * localVar_118[2];
        afStack_88[3] =
             stackFloat_f0 * localVar_118[3] + igi_subpiece32((const void *)&(stackUint_e8), 4) * localVar_118[4] + stackFloat_d8 * localVar_118[5];
        stackFloat_78 = stackFloat_ec * localVar_118[3] +
                    (float)stackUint_e0 * localVar_118[4] + stackFloat_d4 * localVar_118[5];
        stackFloat_74 = (float)stackUint_e8 * localVar_118[3] +
                    igi_subpiece32((const void *)&(stackUint_e0), 4) * localVar_118[4] + stackFloat_d0 * localVar_118[5];
        stackInt_64 = stackInt_cc + 1 + localVar_f4;
        stackFloat_70 = stackFloat_f0 * localVar_118[6] +
                    igi_subpiece32((const void *)&(stackUint_e8), 4) * localVar_118[7] + stackFloat_d8 * localVar_118[8];
        stackFloat_6c = stackFloat_ec * localVar_118[6] +
                    (float)stackUint_e0 * localVar_118[7] + stackFloat_d4 * localVar_118[8];
        stackFloat_68 = (float)stackUint_e8 * localVar_118[6] +
                    igi_subpiece32((const void *)&(stackUint_e0), 4) * localVar_118[7] + stackFloat_d0 * localVar_118[8];
        floatPtr6 = afStack_88;
        floatPtr8 = localVar_118;
        for (byId = 10; byId != 0; byId = byId + -1) {
          *floatPtr8 = *floatPtr6;
          floatPtr6 = floatPtr6 + 1;
          floatPtr8 = floatPtr8 + 1;
        }
      }
    }
  }
  doubleValue1 = *(double *)(count + 0x150);
  doubleValue2 = *(double *)(count + 0x148);
  *(uint32_t *)(count + 0xd0) = 0x3f800000;
  doubleValue3 = *(double *)(count + 0x158);
  floatPtr6 = localVar_118;
  floatPtr8 = (float *)(count + 0x8c);
  for (byId = 10; byId != 0; byId = byId + -1) {
    *floatPtr8 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  stackUint_e8 = (double)(localVar_b0[5] * (float)*(double *)(count + 0x158) +
                      localVar_b0[3] * (float)*(double *)(count + 0x148) +
                      localVar_b0[4] * (float)*(double *)(count + 0x150));
  stackUint_e0 = (double)(localVar_b0[8] * (float)*(double *)(count + 0x158) +
                      localVar_b0[6] * (float)*(double *)(count + 0x148) +
                      localVar_b0[7] * (float)*(double *)(count + 0x150));
  localVar_c8 = (double)(localVar_b0[2] * (float)doubleValue3 +
                      localVar_b0[0] * (float)doubleValue2 + localVar_b0[1] * (float)doubleValue1 + (float)localVar_c8);
  localVar_c0 = stackUint_e8 + localVar_c0;
  localVar_b8 = stackUint_e0 + localVar_b8;
  doubleValue1 = *(double *)(count + 0x160);
  doubleValue2 = *(double *)(count + 0x148);
  doublePtr7 = &localVar_c8;
  uintPtr5 = (uint32_t *)(count + 0xb8);
  for (byId = 6; byId != 0; byId = byId + -1) {
    *uintPtr5 = *(uint32_t *)doublePtr7;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    uintPtr5 = uintPtr5 + 1;
  }
  *(double *)(count + 0x148) = doubleValue1 + doubleValue2;
  *(double *)(count + 0x150) = *(double *)(count + 0x168) + *(double *)(count + 0x150);
  *(double *)(count + 0x158) = *(double *)(count + 0x170) + *(double *)(count + 0x158);
  return;

}
