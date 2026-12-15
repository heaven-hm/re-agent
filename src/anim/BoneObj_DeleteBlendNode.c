/*
 * Project I.G.I. (2000) - decompiled function 004D34A0
 *
 * Name      : BoneObj_DeleteBlendNode
 * Module    : anim
 * Signature : void BoneObj_DeleteBlendNode(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_DeleteBlendNode(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;

  if (*(int32_t *)(parameter1 + 0x10) == 0) {
    pointerValue4 = (int32_t *)BoneObj_GetBlendBranch(parameter1,0);
    if (*pointerValue4 != -1) {
      Render_BoneobjDeleteblendno(parameter1,0);
    }
    pointerValue4 = (int32_t *)BoneObj_GetBlendBranch(parameter1,1);
    if (*pointerValue4 != -1) {
      Render_BoneobjDeleteblendno(parameter1,1);
    }
  }
  else {
    BoneObj_ReleaseBlendNodeData(parameter1);
    Render_BoneobjDeleteblendno(parameter1,0);
    Render_BoneobjDeleteblendno(parameter1,1);
  }
  globalData_00a54668 = globalData_00a54668 + -1;
  integerValue1 = *(int32_t *)(globalData_00a54674 + parameter1);
  if (integerValue1 != globalData_00a54668) {
    integerValue5 = *(int32_t *)(globalData_00a54664 + globalData_00a54668 * 4) * globalData_00a54670 + globalData_00a54660;
    integerValue2 = *(int32_t *)(globalData_00a54674 + integerValue5);
    unsignedValue3 = *(uint32_t *)(globalData_00a54664 + integerValue1 * 4);
    *(uint32_t *)(globalData_00a54664 + integerValue1 * 4) = *(uint32_t *)(globalData_00a54664 + integerValue2 * 4);
    *(uint32_t *)(globalData_00a54664 + integerValue2 * 4) = unsignedValue3;
    *(int32_t *)(globalData_00a54674 + integerValue5) = integerValue1;
  }
  return;
}
