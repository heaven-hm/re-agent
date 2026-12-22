/*
 * Project I.G.I. (2000) - decompiled function 0043E290
 *
 * Name      : Elevator_GetMotion
 * Module    : world
 * Signature : void Elevator_GetMotion(Elevator * elevator, void ** dataPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_GetMotion(Elevator * elevator, void ** dataPtr)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(elevator));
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

  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(entry + 0x1c) * 4))(entry);
  _globalData_0057c0f0 = *(double *)(entry + 0x20) - *(double *)(entry + 0x108);
  _globalData_0057c0f8 = *(double *)(entry + 0x28) - *(double *)(entry + 0x110);
  _globalData_0057c100 = *(double *)(entry + 0x30) - *(double *)(entry + 0x118);
  afStack_50[0] = *(float *)(entry + 0x148);
  afStack_50[1] = *(float *)(entry + 0x154);
  afStack_50[2] = *(float *)(entry + 0x160);
  afStack_50[3] = *(float *)(entry + 0x14c);
  stackFloat_40 = *(float *)(entry + 0x158);
  stackFloat_3c = *(float *)(entry + 0x164);
  stackFloat_38 = *(float *)(entry + 0x150);
  stackFloat_34 = *(float *)(entry + 0x15c);
  stackFloat_30 = *(float *)(entry + 0x168);
  stackInt_2c = *(int32_t *)(entry + 0x16c);
  floatPtr2 = afStack_50;
  floatPtr3 = (float *)&globalData_0057c110;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtr3 = *floatPtr2;
    floatPtr2 = floatPtr2 + 1;
    floatPtr3 = floatPtr3 + 1;
  }
  afStack_28[0] =
       afStack_50[0] * *(float *)(entry + 0x70) +
       stackFloat_38 * *(float *)(entry + 0x78) + afStack_50[3] * *(float *)(entry + 0x74);
  afStack_28[1] =
       afStack_50[1] * *(float *)(entry + 0x70) +
       stackFloat_34 * *(float *)(entry + 0x78) + stackFloat_40 * *(float *)(entry + 0x74);
  afStack_28[2] =
       afStack_50[2] * *(float *)(entry + 0x70) +
       stackFloat_30 * *(float *)(entry + 0x78) + stackFloat_3c * *(float *)(entry + 0x74);
  afStack_28[3] =
       afStack_50[3] * *(float *)(entry + 0x80) +
       afStack_50[0] * *(float *)(entry + 0x7c) + stackFloat_38 * *(float *)(entry + 0x84);
  stackInt_4 = *(int32_t *)(entry + 0x94) + 1 + stackInt_2c;
  stackFloat_18 = stackFloat_40 * *(float *)(entry + 0x80) +
              afStack_50[1] * *(float *)(entry + 0x7c) + stackFloat_34 * *(float *)(entry + 0x84);
  stackFloat_14 = stackFloat_3c * *(float *)(entry + 0x80) +
              afStack_50[2] * *(float *)(entry + 0x7c) + stackFloat_30 * *(float *)(entry + 0x84);
  stackFloat_10 = afStack_50[0] * *(float *)(entry + 0x88) +
              stackFloat_38 * *(float *)(entry + 0x90) + afStack_50[3] * *(float *)(entry + 0x8c);
  stackFloat_c = afStack_50[1] * *(float *)(entry + 0x88) +
             stackFloat_34 * *(float *)(entry + 0x90) + stackFloat_40 * *(float *)(entry + 0x8c);
  stackFloat_8 = afStack_50[2] * *(float *)(entry + 0x88) +
             stackFloat_30 * *(float *)(entry + 0x90) + stackFloat_3c * *(float *)(entry + 0x8c);
  floatPtr2 = afStack_28;
  floatPtr3 = (float *)&globalData_0057c110;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtr3 = *floatPtr2;
    floatPtr2 = floatPtr2 + 1;
    floatPtr3 = floatPtr3 + 1;
  }
  *out = entry + 0x20;
  out[2] = (int32_t)&globalData_0057c0f0;
  out[1] = (int32_t)&globalData_0057c110;
  return;

}
