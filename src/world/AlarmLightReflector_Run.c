/*
 * Project I.G.I. (2000) - decompiled function 00439B70
 *
 * Name      : AlarmLightReflector_Run
 * Module    : world
 * Signature : void AlarmLightReflector_Run(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLightReflector_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  float *floatPointer8;
  float *floatPointer9;
  float afStack_50 [4];
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  int32_t stackIntegerValue_2c;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_c;
  float stackFloatValue_8;

  integerValue6 = *(int32_t *)(parameter1 + 0x130);
  if ((*(char *)(integerValue6 + 0x1a0) != '\0') && (*(char *)(integerValue6 + 0x1a1) == '\0')) {
    floatValue2 = *(float *)(parameter1 + 0x138) + 0.10471976;
    *(float *)(parameter1 + 0x138) = floatValue2;
    Matrix_SetRotX(afStack_50,floatValue2);
    floatValue2 = afStack_50[0] * *(float *)(parameter1 + 0x108) +
            stackFloatValue_38 * *(float *)(parameter1 + 0x110) + afStack_50[3] * *(float *)(parameter1 + 0x10c);
    stackFloatValue_24 = afStack_50[1] * *(float *)(parameter1 + 0x108) +
                stackFloatValue_34 * *(float *)(parameter1 + 0x110) + stackFloatValue_40 * *(float *)(parameter1 + 0x10c);
    stackFloatValue_20 = afStack_50[2] * *(float *)(parameter1 + 0x108) +
                stackFloatValue_30 * *(float *)(parameter1 + 0x110) + stackFloatValue_3c * *(float *)(parameter1 + 0x10c);
    floatValue4 = afStack_50[3] * *(float *)(parameter1 + 0x118) +
            afStack_50[0] * *(float *)(parameter1 + 0x114) + stackFloatValue_38 * *(float *)(parameter1 + 0x11c);
    stackFloatValue_18 = stackFloatValue_40 * *(float *)(parameter1 + 0x118) +
                afStack_50[1] * *(float *)(parameter1 + 0x114) +
                stackFloatValue_34 * *(float *)(parameter1 + 0x11c);
    stackFloatValue_14 = stackFloatValue_3c * *(float *)(parameter1 + 0x118) +
                afStack_50[2] * *(float *)(parameter1 + 0x114) +
                stackFloatValue_30 * *(float *)(parameter1 + 0x11c);
    floatValue3 = afStack_50[0] * *(float *)(parameter1 + 0x120) +
            stackFloatValue_38 * *(float *)(parameter1 + 0x128) + afStack_50[3] * *(float *)(parameter1 + 0x124);
    stackFloatValue_c = afStack_50[1] * *(float *)(parameter1 + 0x120) +
               stackFloatValue_34 * *(float *)(parameter1 + 0x128) + stackFloatValue_40 * *(float *)(parameter1 + 0x124);
    stackFloatValue_8 = afStack_50[2] * *(float *)(parameter1 + 0x120) +
               stackFloatValue_30 * *(float *)(parameter1 + 0x128) + stackFloatValue_3c * *(float *)(parameter1 + 0x124);
    afStack_50[0] =
         floatValue4 * *(float *)(integerValue6 + 0x74) +
         floatValue3 * *(float *)(integerValue6 + 0x78) + floatValue2 * *(float *)(integerValue6 + 0x70);
    afStack_50[1] =
         stackFloatValue_18 * *(float *)(integerValue6 + 0x74) +
         stackFloatValue_c * *(float *)(integerValue6 + 0x78) + stackFloatValue_24 * *(float *)(integerValue6 + 0x70);
    afStack_50[2] =
         stackFloatValue_14 * *(float *)(integerValue6 + 0x74) +
         stackFloatValue_8 * *(float *)(integerValue6 + 0x78) + stackFloatValue_20 * *(float *)(integerValue6 + 0x70);
    afStack_50[3] =
         floatValue4 * *(float *)(integerValue6 + 0x80) +
         floatValue3 * *(float *)(integerValue6 + 0x84) + floatValue2 * *(float *)(integerValue6 + 0x7c);
    stackFloatValue_40 = stackFloatValue_18 * *(float *)(integerValue6 + 0x80) +
                stackFloatValue_c * *(float *)(integerValue6 + 0x84) + stackFloatValue_24 * *(float *)(integerValue6 + 0x7c);
    stackFloatValue_3c = stackFloatValue_14 * *(float *)(integerValue6 + 0x80) +
                stackFloatValue_8 * *(float *)(integerValue6 + 0x84) + stackFloatValue_20 * *(float *)(integerValue6 + 0x7c);
    stackIntegerValue_2c = *(int32_t *)(integerValue6 + 0x94) + *(int32_t *)(parameter1 + 300) + 2 + stackIntegerValue_2c;
    stackFloatValue_38 = floatValue2 * *(float *)(integerValue6 + 0x88) +
                floatValue4 * *(float *)(integerValue6 + 0x8c) + floatValue3 * *(float *)(integerValue6 + 0x90);
    stackFloatValue_34 = stackFloatValue_24 * *(float *)(integerValue6 + 0x88) +
                stackFloatValue_18 * *(float *)(integerValue6 + 0x8c) + stackFloatValue_c * *(float *)(integerValue6 + 0x90);
    stackFloatValue_30 = stackFloatValue_20 * *(float *)(integerValue6 + 0x88) +
                stackFloatValue_14 * *(float *)(integerValue6 + 0x8c) + stackFloatValue_8 * *(float *)(integerValue6 + 0x90);
    floatPointer8 = afStack_50;
    floatPointer9 = (float *)(parameter1 + 0x70);
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer9 = *floatPointer8;
      floatPointer8 = floatPointer8 + 1;
      floatPointer9 = floatPointer9 + 1;
    }
  }
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
