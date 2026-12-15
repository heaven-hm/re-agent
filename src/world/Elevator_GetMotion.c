/*
 * Project I.G.I. (2000) - decompiled function 0043E290
 *
 * Name      : Elevator_GetMotion
 * Module    : world
 * Signature : void Elevator_GetMotion(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_GetMotion(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  float *floatPointer3;
  float afStack_50 [4];
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  int32_t stackIntegerValue_2c;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c) * 4))(parameter1);
  _globalData_0057c0f0 = *(double *)(parameter1 + 0x20) - *(double *)(parameter1 + 0x108);
  _globalData_0057c0f8 = *(double *)(parameter1 + 0x28) - *(double *)(parameter1 + 0x110);
  _globalData_0057c100 = *(double *)(parameter1 + 0x30) - *(double *)(parameter1 + 0x118);
  afStack_50[0] = *(float *)(parameter1 + 0x148);
  afStack_50[1] = *(float *)(parameter1 + 0x154);
  afStack_50[2] = *(float *)(parameter1 + 0x160);
  afStack_50[3] = *(float *)(parameter1 + 0x14c);
  stackFloatValue_40 = *(float *)(parameter1 + 0x158);
  stackFloatValue_3c = *(float *)(parameter1 + 0x164);
  stackFloatValue_38 = *(float *)(parameter1 + 0x150);
  stackFloatValue_34 = *(float *)(parameter1 + 0x15c);
  stackFloatValue_30 = *(float *)(parameter1 + 0x168);
  stackIntegerValue_2c = *(int32_t *)(parameter1 + 0x16c);
  floatPointer2 = afStack_50;
  floatPointer3 = (float *)&globalData_0057c110;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *floatPointer3 = *floatPointer2;
    floatPointer2 = floatPointer2 + 1;
    floatPointer3 = floatPointer3 + 1;
  }
  afStack_28[0] =
       afStack_50[0] * *(float *)(parameter1 + 0x70) +
       stackFloatValue_38 * *(float *)(parameter1 + 0x78) + afStack_50[3] * *(float *)(parameter1 + 0x74);
  afStack_28[1] =
       afStack_50[1] * *(float *)(parameter1 + 0x70) +
       stackFloatValue_34 * *(float *)(parameter1 + 0x78) + stackFloatValue_40 * *(float *)(parameter1 + 0x74);
  afStack_28[2] =
       afStack_50[2] * *(float *)(parameter1 + 0x70) +
       stackFloatValue_30 * *(float *)(parameter1 + 0x78) + stackFloatValue_3c * *(float *)(parameter1 + 0x74);
  afStack_28[3] =
       afStack_50[3] * *(float *)(parameter1 + 0x80) +
       afStack_50[0] * *(float *)(parameter1 + 0x7c) + stackFloatValue_38 * *(float *)(parameter1 + 0x84);
  stackIntegerValue_4 = *(int32_t *)(parameter1 + 0x94) + 1 + stackIntegerValue_2c;
  stackFloatValue_18 = stackFloatValue_40 * *(float *)(parameter1 + 0x80) +
              afStack_50[1] * *(float *)(parameter1 + 0x7c) + stackFloatValue_34 * *(float *)(parameter1 + 0x84);
  stackFloatValue_14 = stackFloatValue_3c * *(float *)(parameter1 + 0x80) +
              afStack_50[2] * *(float *)(parameter1 + 0x7c) + stackFloatValue_30 * *(float *)(parameter1 + 0x84);
  stackFloatValue_10 = afStack_50[0] * *(float *)(parameter1 + 0x88) +
              stackFloatValue_38 * *(float *)(parameter1 + 0x90) + afStack_50[3] * *(float *)(parameter1 + 0x8c);
  stackFloatValue_c = afStack_50[1] * *(float *)(parameter1 + 0x88) +
             stackFloatValue_34 * *(float *)(parameter1 + 0x90) + stackFloatValue_40 * *(float *)(parameter1 + 0x8c);
  stackFloatValue_8 = afStack_50[2] * *(float *)(parameter1 + 0x88) +
             stackFloatValue_30 * *(float *)(parameter1 + 0x90) + stackFloatValue_3c * *(float *)(parameter1 + 0x8c);
  floatPointer2 = afStack_28;
  floatPointer3 = (float *)&globalData_0057c110;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *floatPointer3 = *floatPointer2;
    floatPointer2 = floatPointer2 + 1;
    floatPointer3 = floatPointer3 + 1;
  }
  *parameter2 = parameter1 + 0x20;
  parameter2[2] = (int32_t)&globalData_0057c0f0;
  parameter2[1] = (int32_t)&globalData_0057c110;
  return;
}
