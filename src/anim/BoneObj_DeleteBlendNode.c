/*
 * Project I.G.I. (2000) - decompiled function 004D34A0
 *
 * Name      : BoneObj_DeleteBlendNode
 * Module    : anim
 * Signature : uint32_t BoneObj_DeleteBlendNode(int32_t arg1)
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

uint32_t BoneObj_DeleteBlendNode(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  int32_t iVal5;

  if (*(int32_t *)(arg1 + 0x10) == 0) {
    ptrVal4 = (int32_t *)BoneObj_GetBlendBranch(arg1,0);
    if (*ptrVal4 != -1) {
      Render_BoneobjDeleteblendno(arg1,0);
    }
    ptrVal4 = (int32_t *)BoneObj_GetBlendBranch(arg1,1);
    if (*ptrVal4 != -1) {
      Render_BoneobjDeleteblendno(arg1,1);
    }
  }
  else {
    BoneObj_ReleaseBlendNodeData(arg1);
    Render_BoneobjDeleteblendno(arg1,0);
    Render_BoneobjDeleteblendno(arg1,1);
  }
  globalData_00a54668 = globalData_00a54668 + -1;
  iVal1 = *(int32_t *)(globalData_00a54674 + arg1);
  if (iVal1 != globalData_00a54668) {
    iVal5 = *(int32_t *)(globalData_00a54664 + globalData_00a54668 * 4) * globalData_00a54670 + globalData_00a54660;
    iVal2 = *(int32_t *)(globalData_00a54674 + iVal5);
    uVal3 = *(uint32_t *)(globalData_00a54664 + iVal1 * 4);
    *(uint32_t *)(globalData_00a54664 + iVal1 * 4) = *(uint32_t *)(globalData_00a54664 + iVal2 * 4);
    *(uint32_t *)(globalData_00a54664 + iVal2 * 4) = uVal3;
    *(int32_t *)(globalData_00a54674 + iVal5) = iVal1;
  }
  return;
}
