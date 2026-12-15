/*
 * Project I.G.I. (2000) - decompiled function 004D3750
 *
 * Name      : BoneObj_PruneBlendNode
 * Module    : anim
 * Signature : int32_t * BoneObj_PruneBlendNode(int32_t *arg1)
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

int32_t * BoneObj_PruneBlendNode(int32_t *arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  bool bVal6;
  int32_t * local_4;

  ptrVal2 = arg1;
  local_4 = arg1;
  ptrVal5 = (int32_t *)*arg1;
  if (ptrVal5 == (int32_t *)0x0) {
    arg1 = (int32_t *)0x0;
  }
  else {
    ptrVal3 = (int32_t *)BoneObj_GetBlendBranch(ptrVal5,0);
    if ((*ptrVal3 != 0) || (bVal6 = (int32_t *)ptrVal3[1] != arg1, arg1 = ptrVal3, bVal6)) {
      arg1 = (int32_t *)BoneObj_GetBlendBranch(ptrVal5,1);
    }
  }
  ptrVal3 = (int32_t *)BoneObj_GetBlendBranch(ptrVal2,0);
  ptrVal4 = (int32_t *)BoneObj_GetBlendBranch(ptrVal2,1);
  iVal1 = *ptrVal3;
  if (iVal1 == -1) {
    if (*ptrVal4 != -1) {
      *ptrVal3 = *ptrVal4;
      ptrVal3[1] = ptrVal4[1];
      *ptrVal4 = -1;
      ptrVal5 = (int32_t *)((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal2);
      return ptrVal5;
    }
    BoneObj_DeleteBlendNode(ptrVal2);
    if (ptrVal5 != (int32_t *)0x0) {
      BoneObj_ReleaseBlendNodeData(ptrVal5);
      *arg1 = -1;
    }
    return ptrVal5;
  }
  if (*ptrVal4 == -1) {
    if ((iVal1 == 0) || (ptrVal5 != (int32_t *)0x0)) {
      ptrVal4 = (int32_t *)0x0;
      if (ptrVal5 != (int32_t *)0x0) {
        *arg1 = *ptrVal3;
        arg1[1] = ptrVal3[1];
        local_4 = ptrVal5;
      }
      if (*ptrVal3 == 0) {
        ptrVal4 = (int32_t *)ptrVal3[1];
        *ptrVal4 = (int32_t)ptrVal5;
      }
      *ptrVal3 = -1;
      BoneObj_DeleteBlendNode(ptrVal2);
      if (ptrVal4 != (int32_t *)0x0) {
        ptrVal5 = (int32_t *)((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal4);
        return ptrVal5;
      }
    }
  }
  else {
    if (iVal1 == 0) {
      ((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal3[1]);
    }
    if (*ptrVal4 == 0) {
      ((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal4[1]);
    }
    if ((*ptrVal3 == -1) || (*ptrVal4 == -1)) {
      ptrVal5 = (int32_t *)((int32_t * (*)())BoneObj_PruneBlendNode)(ptrVal2);
      return ptrVal5;
    }
  }
  return local_4;
}
