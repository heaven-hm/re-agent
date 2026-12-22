/*
 * Project I.G.I. (2000) - decompiled function 004D3660
 *
 * Name      : BoneObj_DeleteBlendSource
 * Module    : anim
 * Signature : void BoneObj_DeleteBlendSource(BlendSource * blendSource)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_DeleteBlendSource(BlendSource * blendSource)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(blendSource));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;

  if ((CodePointer *)text[3] != (CodePointer *)0x0) {
    (*(CodePointer *)text[3])(text[4]);
  }
  text[4] = 0;
  text[3] = 0;
  *text = 0;
  text[1] = 0;
  text[2] = 0;
  intValue1 = *(int32_t *)igi_ptr((uintptr_t)(globalData_00a54604 + (intptr_t)text));
  globalData_00a545f8 = globalData_00a545f8 + -1;
  if (intValue1 != globalData_00a545f8) {
    intValue4 = *(int32_t *)(globalData_00a545f4 + globalData_00a545f8 * 4) * globalData_00a54600 + globalData_00a545f0;
    uintValue2 = *(uint32_t *)(globalData_00a545f4 + intValue1 * 4);
    intValue3 = *(int32_t *)(globalData_00a54604 + intValue4);
    *(uint32_t *)(globalData_00a545f4 + intValue1 * 4) = *(uint32_t *)(globalData_00a545f4 + intValue3 * 4);
    *(uint32_t *)(globalData_00a545f4 + intValue3 * 4) = uintValue2;
    *(int32_t *)(globalData_00a54604 + intValue4) = intValue1;
  }
  return;

}
