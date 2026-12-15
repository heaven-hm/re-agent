/*
 * Project I.G.I. (2000) - decompiled function 004D3660
 *
 * Name      : BoneObj_DeleteBlendSource
 * Module    : anim
 * Signature : uint32_t BoneObj_DeleteBlendSource(uint32_t *arg1)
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

uint32_t BoneObj_DeleteBlendSource(uint32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;

  if ((CodePointer *)arg1[3] != (CodePointer *)0x0) {
    (*(CodePointer *)arg1[3])(arg1[4]);
  }
  arg1[4] = 0;
  arg1[3] = 0;
  *arg1 = 0;
  arg1[1] = 0;
  arg1[2] = 0;
  iVal1 = *(int32_t *)(globalData_00a54604 + (int32_t)arg1);
  globalData_00a545f8 = globalData_00a545f8 + -1;
  if (iVal1 != globalData_00a545f8) {
    iVal4 = *(int32_t *)(globalData_00a545f4 + globalData_00a545f8 * 4) * globalData_00a54600 + globalData_00a545f0;
    uVal2 = *(uint32_t *)(globalData_00a545f4 + iVal1 * 4);
    iVal3 = *(int32_t *)(globalData_00a54604 + iVal4);
    *(uint32_t *)(globalData_00a545f4 + iVal1 * 4) = *(uint32_t *)(globalData_00a545f4 + iVal3 * 4);
    *(uint32_t *)(globalData_00a545f4 + iVal3 * 4) = uVal2;
    *(int32_t *)(globalData_00a54604 + iVal4) = iVal1;
  }
  return;
}
