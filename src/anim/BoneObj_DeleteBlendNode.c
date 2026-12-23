/*
 * Project I.G.I. (2000) - decompiled function 004D34A0
 *
 * Name      : BoneObj_DeleteBlendNode
 * Module    : anim
 * Signature : void BoneObj_DeleteBlendNode(BlendNode * blendNode)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_DeleteBlendNode(BlendNode * blendNode)
{
  rt_native_method_enter(0x004D34A0u, "BoneObj_DeleteBlendNode", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(blendNode)));
  int32_t num = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((blendNode)))));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t * ptrVal4;
  int32_t intValue5;

  if (*((int32_t *)igi_ptr((uintptr_t)((num + 0x10)))) == 0) {
    ptrVal4 = ((int32_t *)igi_ptr((uintptr_t)(BoneObj_GetBlendBranch(((BlendNode *)igi_ptr((uintptr_t)((num)))), (int)(0)))));
    if (*ptrVal4 != -1) {
      BoneObj_DeleteBlendNodeBranch(((BlendNode *)igi_ptr((uintptr_t)((num)))), (int)(0));
    }
    ptrVal4 = ((int32_t *)igi_ptr((uintptr_t)(BoneObj_GetBlendBranch(((BlendNode *)igi_ptr((uintptr_t)((num)))), (int)(1)))));
    if (*ptrVal4 != -1) {
      BoneObj_DeleteBlendNodeBranch(((BlendNode *)igi_ptr((uintptr_t)((num)))), (int)(1));
    }
  }
  else {
    BoneObj_ReleaseBlendNodeData(((BlendNode *)igi_ptr((uintptr_t)((num)))));
    BoneObj_DeleteBlendNodeBranch(((BlendNode *)igi_ptr((uintptr_t)((num)))), (int)(0));
    BoneObj_DeleteBlendNodeBranch(((BlendNode *)igi_ptr((uintptr_t)((num)))), (int)(1));
  }
  globalData_00a54668 = globalData_00a54668 + -1;
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54674 + num))));
  if (intValue1 != globalData_00a54668) {
    intValue5 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54664 + globalData_00a54668 * 4)))) * globalData_00a54670 + globalData_00a54660;
    intValue2 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54674 + intValue5))));
    uintValue3 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54664 + intValue1 * 4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54664 + intValue1 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54664 + intValue2 * 4))));
    *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a54664 + intValue2 * 4)))) = uintValue3;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54674 + intValue5)))) = intValue1;
  }
  return;

}
