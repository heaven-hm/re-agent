/*
 * Project I.G.I. (2000) - decompiled function 0042B930
 *
 * Name      : Train_GetFrame
 * Module    : vehicle
 * Signature : void Train_GetFrame(Train * train, void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_GetFrame(Train * train, void ** dataPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(train));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  int32_t intValue1;
  float * floatPtr2;
  float * floatPtr3;
  float afStack_50 [4];
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(task + 0x1c) * 4))(task);
  _globalData_0057bca0 = *(double *)(task + 0x20) - *(double *)(task + 0x6c0);
  _globalData_0057bca8 = *(double *)(task + 0x28) - *(double *)(task + 0x6c8);
  _globalData_0057bcb0 = *(double *)(task + 0x30) - *(double *)(task + 0x6d0);
  afStack_50[0] = *(float *)(task + 0x694);
  afStack_50[1] = *(float *)(task + 0x6a0);
  afStack_50[2] = *(float *)(task + 0x6ac);
  afStack_50[3] = *(float *)(task + 0x698);
  stackFloat_40 = *(float *)(task + 0x6a4);
  stackFloat_3c = *(float *)(task + 0x6b0);
  stackFloat_38 = *(float *)(task + 0x69c);
  stackFloat_34 = *(float *)(task + 0x6a8);
  stackFloat_30 = *(float *)(task + 0x6b4);
  stackInt_2c = *(int32_t *)(task + 0x6b8);
  floatPtr2 = afStack_50;
  floatPtr3 = (float *)&globalData_0057bcc0;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtr3 = *floatPtr2;
    floatPtr2 = floatPtr2 + 1;
    floatPtr3 = floatPtr3 + 1;
  }
  afStack_28[0] =
       afStack_50[0] * *(float *)(task + 0x70) +
       stackFloat_38 * *(float *)(task + 0x78) + afStack_50[3] * *(float *)(task + 0x74);
  afStack_28[1] =
       afStack_50[1] * *(float *)(task + 0x70) +
       stackFloat_34 * *(float *)(task + 0x78) + stackFloat_40 * *(float *)(task + 0x74);
  afStack_28[2] =
       afStack_50[2] * *(float *)(task + 0x70) +
       stackFloat_30 * *(float *)(task + 0x78) + stackFloat_3c * *(float *)(task + 0x74);
  afStack_28[3] =
       afStack_50[3] * *(float *)(task + 0x80) +
       afStack_50[0] * *(float *)(task + 0x7c) + stackFloat_38 * *(float *)(task + 0x84);
  stackInt_4 = *(int32_t *)(task + 0x94) + 1 + stackInt_2c;
  stackFloat_18 = stackFloat_40 * *(float *)(task + 0x80) +
              afStack_50[1] * *(float *)(task + 0x7c) + stackFloat_34 * *(float *)(task + 0x84);
  stackFloat_14 = stackFloat_3c * *(float *)(task + 0x80) +
              afStack_50[2] * *(float *)(task + 0x7c) + stackFloat_30 * *(float *)(task + 0x84);
  stackFloat_10 = afStack_50[0] * *(float *)(task + 0x88) +
              stackFloat_38 * *(float *)(task + 0x90) + afStack_50[3] * *(float *)(task + 0x8c);
  stackFloat_c = afStack_50[1] * *(float *)(task + 0x88) +
             stackFloat_34 * *(float *)(task + 0x90) + stackFloat_40 * *(float *)(task + 0x8c);
  stackFloat_8 = afStack_50[2] * *(float *)(task + 0x88) +
             stackFloat_30 * *(float *)(task + 0x90) + stackFloat_3c * *(float *)(task + 0x8c);
  floatPtr2 = afStack_28;
  floatPtr3 = (float *)&globalData_0057bcc0;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtr3 = *floatPtr2;
    floatPtr2 = floatPtr2 + 1;
    floatPtr3 = floatPtr3 + 1;
  }
  *out = task + 0x20;
  out[2] = (int32_t)&globalData_0057bca0;
  out[1] = (int32_t)&globalData_0057bcc0;
  return;

}
