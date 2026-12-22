/*
 * Project I.G.I. (2000) - decompiled function 004D3750
 *
 * Name      : BoneObj_PruneBlendNode
 * Module    : anim
 * Signature : BlendNode * BoneObj_PruneBlendNode(BlendNode * blendNode)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

BlendNode * BoneObj_PruneBlendNode(BlendNode * blendNode)
{
  int32_t * node = (int32_t *)igi_ptr((uintptr_t)(blendNode));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  bool byteValue6;
  int32_t * localVar_4;

  ptrVal2 = node;
  localVar_4 = node;
  ptrVal5 = (int32_t *)*node;
  if (ptrVal5 == (int32_t *)0x0) {
    node = (int32_t *)0x0;
  }
  else {
    ptrVal3 = (int32_t *)BoneObj_GetBlendBranch((BlendNode *)(uintptr_t)(ptrVal5), (int)(0));
    if ((*ptrVal3 != 0) || (byteValue6 = (int32_t *)ptrVal3[1] != node, node = ptrVal3, byteValue6)) {
      node = (int32_t *)BoneObj_GetBlendBranch((BlendNode *)(uintptr_t)(ptrVal5), (int)(1));
    }
  }
  ptrVal3 = (int32_t *)BoneObj_GetBlendBranch((BlendNode *)(uintptr_t)(ptrVal2), (int)(0));
  ptrVal4 = (int32_t *)BoneObj_GetBlendBranch((BlendNode *)(uintptr_t)(ptrVal2), (int)(1));
  intValue1 = *ptrVal3;
  if (intValue1 == -1) {
    if (*ptrVal4 != -1) {
      *ptrVal3 = *ptrVal4;
      ptrVal3[1] = ptrVal4[1];
      *ptrVal4 = -1;
      ptrVal5 = (int32_t *)((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal2);
      return (BlendNode *)(ptrVal5);
    }
    BoneObj_DeleteBlendNode((BlendNode *)(uintptr_t)(ptrVal2));
    if (ptrVal5 != (int32_t *)0x0) {
      BoneObj_ReleaseBlendNodeData((BlendNode *)(uintptr_t)(ptrVal5));
      *node = -1;
    }
    return (BlendNode *)(ptrVal5);
  }
  if (*ptrVal4 == -1) {
    if ((intValue1 == 0) || (ptrVal5 != (int32_t *)0x0)) {
      ptrVal4 = (int32_t *)0x0;
      if (ptrVal5 != (int32_t *)0x0) {
        *node = *ptrVal3;
        node[1] = ptrVal3[1];
        localVar_4 = ptrVal5;
      }
      if (*ptrVal3 == 0) {
        ptrVal4 = (int32_t *)ptrVal3[1];
        *ptrVal4 = (int32_t)ptrVal5;
      }
      *ptrVal3 = -1;
      BoneObj_DeleteBlendNode((BlendNode *)(uintptr_t)(ptrVal2));
      if (ptrVal4 != (int32_t *)0x0) {
        ptrVal5 = (int32_t *)((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal4);
        return (BlendNode *)(ptrVal5);
      }
    }
  }
  else {
    if (intValue1 == 0) {
      ((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal3[1]);
    }
    if (*ptrVal4 == 0) {
      ((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal4[1]);
    }
    if ((*ptrVal3 == -1) || (*ptrVal4 == -1)) {
      ptrVal5 = (int32_t *)((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal2);
      return (BlendNode *)(ptrVal5);
    }
  }
  return (BlendNode *)(localVar_4);

}
