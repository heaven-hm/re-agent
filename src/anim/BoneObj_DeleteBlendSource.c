/*
 * Project I.G.I. (2000) - decompiled function 004D3660
 *
 * Name      : BoneObj_DeleteBlendSource
 * Module    : anim
 * Signature : void BoneObj_DeleteBlendSource(uint32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_DeleteBlendSource(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  if ((CodePointer *)parameter1[3] != (CodePointer *)0x0) {
    (*(CodePointer *)parameter1[3])(parameter1[4]);
  }
  parameter1[4] = 0;
  parameter1[3] = 0;
  *parameter1 = 0;
  parameter1[1] = 0;
  parameter1[2] = 0;
  integerValue1 = *(int32_t *)(globalData_00a54604 + (int32_t)parameter1);
  globalData_00a545f8 = globalData_00a545f8 + -1;
  if (integerValue1 != globalData_00a545f8) {
    integerValue4 = *(int32_t *)(globalData_00a545f4 + globalData_00a545f8 * 4) * globalData_00a54600 + globalData_00a545f0;
    unsignedValue2 = *(uint32_t *)(globalData_00a545f4 + integerValue1 * 4);
    integerValue3 = *(int32_t *)(globalData_00a54604 + integerValue4);
    *(uint32_t *)(globalData_00a545f4 + integerValue1 * 4) = *(uint32_t *)(globalData_00a545f4 + integerValue3 * 4);
    *(uint32_t *)(globalData_00a545f4 + integerValue3 * 4) = unsignedValue2;
    *(int32_t *)(globalData_00a54604 + integerValue4) = integerValue1;
  }
  return;
}
