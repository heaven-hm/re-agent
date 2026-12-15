/*
 * Project I.G.I. (2000) - decompiled function 004D2EC0
 *
 * Name      : BoneObj_Build
 * Module    : anim
 * Signature : void BoneObj_Build(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Build(uint32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  float *floatPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t localValue_4;

  integerValue4 = 0;
  integerValue5 = 0;
  if (0 < *globalData_00a54638) {
    localValue_4 = 0;
    pointerValue2 = globalData_00a54638;
    do {
      if (*(int32_t *)(pointerValue2[1] + integerValue5 * 4) == parameter2) {
        pointerValue2 = (int32_t *)(integerValue4 + globalData_00a5467c);
        Bone_Init(pointerValue2,parameter1);
        *pointerValue2 = integerValue5;
        floatPointer3 = (float *)(globalData_00a54638[2] + localValue_4);
        pointerValue2[2] = (int32_t)*floatPointer3;
        pointerValue2[3] = (int32_t)floatPointer3[1];
        pointerValue2[4] = (int32_t)floatPointer3[2];
        floatValue1 = (float)pointerValue2[2];
        pointerValue2[5] = (int32_t)SQRT((float)pointerValue2[4] * (float)pointerValue2[4] +
                              (float)pointerValue2[3] * (float)pointerValue2[3] + floatValue1 * floatValue1);
        BoneObj_Build(pointerValue2,integerValue5);
        pointerValue2 = globalData_00a54638;
      }
      integerValue5 = integerValue5 + 1;
      integerValue4 = integerValue4 + 0x84;
      localValue_4 = localValue_4 + 0xc;
    } while (integerValue5 < *pointerValue2);
  }
  return;
}
