/*
 * Project I.G.I. (2000) - decompiled function 004D4840
 *
 * Name      : BoneObj_AnimPositionCB
 * Module    : anim
 * Signature : uint32_t BoneObj_AnimPositionCB(uint32_t *parameter1,uint32_t *parameter2,float parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_AnimPositionCB(uint32_t *parameter1,uint32_t *parameter2,float parameter3)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  int32_t integerValue12;
  float *floatPointer13;
  float localValue_4c;
  float localValue_48;
  float localValue_44;

  floatValue11 = parameter3;
  pointerValue1 = *(int32_t **)(*(int32_t *)((int32_t)parameter3 + 0xc) + 8);
  integerValue2 = *pointerValue1;
  unsignedPointer3 = (uint32_t *)pointerValue1[1];
  if (integerValue2 == 1) {
    *(uint32_t *)((int32_t)parameter3 + 0x10) = *unsignedPointer3;
    *(uint32_t *)((int32_t)parameter3 + 0x14) = unsignedPointer3[1];
    unsignedValue4 = unsignedPointer3[2];
    *(uint32_t *)((int32_t)parameter3 + 0x1c) = 0;
    *(uint32_t *)((int32_t)parameter3 + 0x20) = 0;
    *(uint32_t *)((int32_t)parameter3 + 0x18) = unsignedValue4;
    *(uint32_t *)((int32_t)parameter3 + 0x24) = 0;
  }
  else {
    floatValue5 = *(float *)((int32_t)parameter3 + 0x2c);
    integerValue12 = 0;
    if (0 < integerValue2) {
      floatPointer13 = (float *)(unsignedPointer3 + 3);
      do {
        parameter3 = *floatPointer13;
        if (floatValue5 <= parameter3) break;
        integerValue12 = integerValue12 + 1;
        floatPointer13 = floatPointer13 + 10;
      } while (integerValue12 < integerValue2);
    }
    if (floatValue5 == parameter3) {
      localValue_4c = (float)unsignedPointer3[integerValue12 * 10];
      localValue_48 = (float)unsignedPointer3[integerValue12 * 10 + 1];
      localValue_44 = (float)unsignedPointer3[integerValue12 * 10 + 2];
    }
    else if (integerValue12 == integerValue2) {
      localValue_4c = (float)unsignedPointer3[integerValue2 * 10 + -10];
      localValue_48 = (float)unsignedPointer3[integerValue2 * 10 + -9];
      localValue_44 = (float)unsignedPointer3[integerValue2 * 10 + -8];
    }
    else {
      floatPointer13 = (float *)(unsignedPointer3 + integerValue12 * 10);
      if (globalData_00a54678 == 0) {
        floatValue5 = (parameter3 - floatValue5) / (parameter3 - floatPointer13[-7]);
        localValue_4c = (floatPointer13[-10] - *floatPointer13) * floatValue5 + *floatPointer13;
        localValue_48 = (floatPointer13[-9] - floatPointer13[1]) * floatValue5 + floatPointer13[1];
        localValue_44 = floatValue5 * (floatPointer13[-8] - floatPointer13[2]) + floatPointer13[2];
      }
      else {
        floatValue6 = parameter3 - floatPointer13[-7];
        floatValue5 = 1.0 - (parameter3 - floatValue5) / floatValue6;
        floatValue7 = floatValue5 * floatValue5;
        floatValue8 = floatValue7 * floatValue5;
        floatValue9 = (floatValue8 + floatValue8) - floatValue7 * 3.0;
        floatValue10 = floatValue9 + 1.0;
        floatValue9 = -floatValue9;
        floatValue5 = (floatValue5 - (floatValue7 + floatValue7)) + floatValue8;
        floatValue7 = floatValue7 - floatValue8;
        localValue_4c = floatPointer13[-6] * floatValue6 * floatValue5 +
                   floatPointer13[-10] * floatValue10 + floatPointer13[7] * floatValue6 * floatValue7 + *floatPointer13 * floatValue9;
        localValue_48 = floatPointer13[-5] * floatValue6 * floatValue5 +
                   floatPointer13[8] * floatValue6 * floatValue7 + floatPointer13[-9] * floatValue10 + floatPointer13[1] * floatValue9;
        localValue_44 = floatPointer13[-4] * floatValue6 * floatValue5 +
                   floatValue6 * floatPointer13[9] * floatValue7 + floatPointer13[-8] * floatValue10 + floatPointer13[2] * floatValue9;
      }
    }
    *(float *)((int32_t)floatValue11 + 0x1c) = localValue_4c - *(float *)((int32_t)floatValue11 + 0x10);
    *(float *)((int32_t)floatValue11 + 0x20) = localValue_48 - *(float *)((int32_t)floatValue11 + 0x14);
    *(float *)((int32_t)floatValue11 + 0x24) = localValue_44 - *(float *)((int32_t)floatValue11 + 0x18);
    *(float *)((int32_t)floatValue11 + 0x10) = localValue_4c;
    *(float *)((int32_t)floatValue11 + 0x14) = localValue_48;
    *(float *)((int32_t)floatValue11 + 0x18) = localValue_44;
  }
  if (parameter1 != (uint32_t *)0x0) {
    *parameter1 = *(uint32_t *)((int32_t)floatValue11 + 0x10);
    parameter1[1] = *(uint32_t *)((int32_t)floatValue11 + 0x14);
    parameter1[2] = *(uint32_t *)((int32_t)floatValue11 + 0x18);
  }
  if (parameter2 != (uint32_t *)0x0) {
    *parameter2 = *(uint32_t *)((int32_t)floatValue11 + 0x1c);
    parameter2[1] = *(uint32_t *)((int32_t)floatValue11 + 0x20);
    parameter2[2] = *(uint32_t *)((int32_t)floatValue11 + 0x24);
  }
  return 1;
}
