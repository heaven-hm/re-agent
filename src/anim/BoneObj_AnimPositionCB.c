/*
 * Project I.G.I. (2000) - decompiled function 004D4840
 *
 * Name      : BoneObj_AnimPositionCB
 * Module    : anim
 * Signature : int BoneObj_AnimPositionCB(float * pos, float * floatPtr, AnimInst * animInst)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_AnimPositionCB(float * pos, float * floatPtr, AnimInst * animInst)
{
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * delta = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  double inst = (double)igi_guest_addr((const void *)(animInst));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  int32_t intValue12;
  float * floatPtr13;
  float localVar_4c;
  float localVar_48;
  float localVar_44;

  floatValue11 = inst;
  ptrVal1 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)inst + 0xc)) + 8));
  intValue2 = *ptrVal1;
  uintPtr3 = (uint32_t *)ptrVal1[1];
  if (intValue2 == 1) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x10)) = *uintPtr3;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x14)) = uintPtr3[1];
    uintValue4 = uintPtr3[2];
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x1c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x20)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x18)) = uintValue4;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)inst + 0x24)) = 0;
  }
  else {
    floatValue5 = *(float *)(uintptr_t)(int64_t)(((int32_t)inst + 0x2c));
    intValue12 = 0;
    if (0 < intValue2) {
      floatPtr13 = (float *)(uintPtr3 + 3);
      do {
        inst = *floatPtr13;
        if (floatValue5 <= inst) break;
        intValue12 = intValue12 + 1;
        floatPtr13 = floatPtr13 + 10;
      } while (intValue12 < intValue2);
    }
    if (floatValue5 == inst) {
      localVar_4c = (float)uintPtr3[intValue12 * 10];
      localVar_48 = (float)uintPtr3[intValue12 * 10 + 1];
      localVar_44 = (float)uintPtr3[intValue12 * 10 + 2];
    }
    else if (intValue12 == intValue2) {
      localVar_4c = (float)uintPtr3[intValue2 * 10 + -10];
      localVar_48 = (float)uintPtr3[intValue2 * 10 + -9];
      localVar_44 = (float)uintPtr3[intValue2 * 10 + -8];
    }
    else {
      floatPtr13 = (float *)(uintPtr3 + intValue12 * 10);
      if (globalData_00a54678 == 0) {
        floatValue5 = (inst - floatValue5) / (inst - floatPtr13[-7]);
        localVar_4c = (floatPtr13[-10] - *floatPtr13) * floatValue5 + *floatPtr13;
        localVar_48 = (floatPtr13[-9] - floatPtr13[1]) * floatValue5 + floatPtr13[1];
        localVar_44 = floatValue5 * (floatPtr13[-8] - floatPtr13[2]) + floatPtr13[2];
      }
      else {
        floatValue6 = inst - floatPtr13[-7];
        floatValue5 = 1.0 - (inst - floatValue5) / floatValue6;
        floatValue7 = floatValue5 * floatValue5;
        floatValue8 = floatValue7 * floatValue5;
        floatValue9 = (floatValue8 + floatValue8) - floatValue7 * 3.0;
        floatValue10 = floatValue9 + 1.0;
        floatValue9 = -floatValue9;
        floatValue5 = (floatValue5 - (floatValue7 + floatValue7)) + floatValue8;
        floatValue7 = floatValue7 - floatValue8;
        localVar_4c = floatPtr13[-6] * floatValue6 * floatValue5 +
                   floatPtr13[-10] * floatValue10 + floatPtr13[7] * floatValue6 * floatValue7 + *floatPtr13 * floatValue9;
        localVar_48 = floatPtr13[-5] * floatValue6 * floatValue5 +
                   floatPtr13[8] * floatValue6 * floatValue7 + floatPtr13[-9] * floatValue10 + floatPtr13[1] * floatValue9;
        localVar_44 = floatPtr13[-4] * floatValue6 * floatValue5 +
                   floatValue6 * floatPtr13[9] * floatValue7 + floatPtr13[-8] * floatValue10 + floatPtr13[2] * floatValue9;
      }
    }
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x1c)) = localVar_4c - *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x10));
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x20)) = localVar_48 - *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x14));
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x24)) = localVar_44 - *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x18));
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x10)) = localVar_4c;
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x14)) = localVar_48;
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x18)) = localVar_44;
  }
  if (position != (uint32_t *)0x0) {
    *position = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x10));
    position[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x14));
    position[2] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x18));
  }
  if (delta != (uint32_t *)0x0) {
    *delta = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x1c));
    delta[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x20));
    delta[2] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue11 + 0x24));
  }
  return (int)(1);

}
