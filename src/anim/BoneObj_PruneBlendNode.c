/*
 * Project I.G.I. (2000) - decompiled function 004D3750
 *
 * Name      : BoneObj_PruneBlendNode
 * Module    : anim
 * Signature : int32_t * BoneObj_PruneBlendNode(int32_t *parameter1)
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

int32_t * BoneObj_PruneBlendNode(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t *pointerValue3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;
  bool byteValue6;
  int32_t *localValue_4;

  pointerValue2 = parameter1;
  localValue_4 = parameter1;
  pointerValue5 = (int32_t *)*parameter1;
  if (pointerValue5 == (int32_t *)0x0) {
    parameter1 = (int32_t *)0x0;
  }
  else {
    pointerValue3 = (int32_t *)BoneObj_GetBlendBranch(pointerValue5,0);
    if ((*pointerValue3 != 0) || (byteValue6 = (int32_t *)pointerValue3[1] != parameter1, parameter1 = pointerValue3, byteValue6)) {
      parameter1 = (int32_t *)BoneObj_GetBlendBranch(pointerValue5,1);
    }
  }
  pointerValue3 = (int32_t *)BoneObj_GetBlendBranch(pointerValue2,0);
  pointerValue4 = (int32_t *)BoneObj_GetBlendBranch(pointerValue2,1);
  integerValue1 = *pointerValue3;
  if (integerValue1 == -1) {
    if (*pointerValue4 != -1) {
      *pointerValue3 = *pointerValue4;
      pointerValue3[1] = pointerValue4[1];
      *pointerValue4 = -1;
      pointerValue5 = (int32_t *)BoneObj_PruneBlendNode(pointerValue2);
      return pointerValue5;
    }
    BoneObj_DeleteBlendNode(pointerValue2);
    if (pointerValue5 != (int32_t *)0x0) {
      BoneObj_ReleaseBlendNodeData(pointerValue5);
      *parameter1 = -1;
    }
    return pointerValue5;
  }
  if (*pointerValue4 == -1) {
    if ((integerValue1 == 0) || (pointerValue5 != (int32_t *)0x0)) {
      pointerValue4 = (int32_t *)0x0;
      if (pointerValue5 != (int32_t *)0x0) {
        *parameter1 = *pointerValue3;
        parameter1[1] = pointerValue3[1];
        localValue_4 = pointerValue5;
      }
      if (*pointerValue3 == 0) {
        pointerValue4 = (int32_t *)pointerValue3[1];
        *pointerValue4 = (int32_t)pointerValue5;
      }
      *pointerValue3 = -1;
      BoneObj_DeleteBlendNode(pointerValue2);
      if (pointerValue4 != (int32_t *)0x0) {
        pointerValue5 = (int32_t *)BoneObj_PruneBlendNode(pointerValue4);
        return pointerValue5;
      }
    }
  }
  else {
    if (integerValue1 == 0) {
      BoneObj_PruneBlendNode(pointerValue3[1]);
    }
    if (*pointerValue4 == 0) {
      BoneObj_PruneBlendNode(pointerValue4[1]);
    }
    if ((*pointerValue3 == -1) || (*pointerValue4 == -1)) {
      pointerValue5 = (int32_t *)BoneObj_PruneBlendNode(pointerValue2);
      return pointerValue5;
    }
  }
  return localValue_4;
}
