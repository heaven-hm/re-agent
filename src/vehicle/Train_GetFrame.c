/*
 * Project I.G.I. (2000) - decompiled function 0042B930
 *
 * Name      : Train_GetFrame
 * Module    : vehicle
 * Signature : uint32_t Train_GetFrame(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_GetFrame(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  float * fPtr2;
  float * fPtr3;
  float afStack_50 [4];
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  int32_t stackI_2c;
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(arg1 + 0x1c) * 4))(arg1);
  _globalData_0057bca0 = *(double *)(arg1 + 0x20) - *(double *)(arg1 + 0x6c0);
  _globalData_0057bca8 = *(double *)(arg1 + 0x28) - *(double *)(arg1 + 0x6c8);
  _globalData_0057bcb0 = *(double *)(arg1 + 0x30) - *(double *)(arg1 + 0x6d0);
  afStack_50[0] = *(float *)(arg1 + 0x694);
  afStack_50[1] = *(float *)(arg1 + 0x6a0);
  afStack_50[2] = *(float *)(arg1 + 0x6ac);
  afStack_50[3] = *(float *)(arg1 + 0x698);
  stackF_40 = *(float *)(arg1 + 0x6a4);
  stackF_3c = *(float *)(arg1 + 0x6b0);
  stackF_38 = *(float *)(arg1 + 0x69c);
  stackF_34 = *(float *)(arg1 + 0x6a8);
  stackF_30 = *(float *)(arg1 + 0x6b4);
  stackI_2c = *(int32_t *)(arg1 + 0x6b8);
  fPtr2 = afStack_50;
  fPtr3 = (float *)&globalData_0057bcc0;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtr3 = *fPtr2;
    fPtr2 = fPtr2 + 1;
    fPtr3 = fPtr3 + 1;
  }
  afStack_28[0] =
       afStack_50[0] * *(float *)(arg1 + 0x70) +
       stackF_38 * *(float *)(arg1 + 0x78) + afStack_50[3] * *(float *)(arg1 + 0x74);
  afStack_28[1] =
       afStack_50[1] * *(float *)(arg1 + 0x70) +
       stackF_34 * *(float *)(arg1 + 0x78) + stackF_40 * *(float *)(arg1 + 0x74);
  afStack_28[2] =
       afStack_50[2] * *(float *)(arg1 + 0x70) +
       stackF_30 * *(float *)(arg1 + 0x78) + stackF_3c * *(float *)(arg1 + 0x74);
  afStack_28[3] =
       afStack_50[3] * *(float *)(arg1 + 0x80) +
       afStack_50[0] * *(float *)(arg1 + 0x7c) + stackF_38 * *(float *)(arg1 + 0x84);
  stackI_4 = *(int32_t *)(arg1 + 0x94) + 1 + stackI_2c;
  stackF_18 = stackF_40 * *(float *)(arg1 + 0x80) +
              afStack_50[1] * *(float *)(arg1 + 0x7c) + stackF_34 * *(float *)(arg1 + 0x84);
  stackF_14 = stackF_3c * *(float *)(arg1 + 0x80) +
              afStack_50[2] * *(float *)(arg1 + 0x7c) + stackF_30 * *(float *)(arg1 + 0x84);
  stackF_10 = afStack_50[0] * *(float *)(arg1 + 0x88) +
              stackF_38 * *(float *)(arg1 + 0x90) + afStack_50[3] * *(float *)(arg1 + 0x8c);
  stackF_c = afStack_50[1] * *(float *)(arg1 + 0x88) +
             stackF_34 * *(float *)(arg1 + 0x90) + stackF_40 * *(float *)(arg1 + 0x8c);
  stackF_8 = afStack_50[2] * *(float *)(arg1 + 0x88) +
             stackF_30 * *(float *)(arg1 + 0x90) + stackF_3c * *(float *)(arg1 + 0x8c);
  fPtr2 = afStack_28;
  fPtr3 = (float *)&globalData_0057bcc0;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtr3 = *fPtr2;
    fPtr2 = fPtr2 + 1;
    fPtr3 = fPtr3 + 1;
  }
  *arg2 = arg1 + 0x20;
  arg2[2] = (int32_t)&globalData_0057bca0;
  arg2[1] = (int32_t)&globalData_0057bcc0;
  return;
}
