/*
 * Project I.G.I. (2000) - decompiled function 004D32A0
 *
 * Name      : BoneObj_GetNodeEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetNodeEvents(uint32_t eventId, uint32_t num, int32_t bone, int32_t node)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_GetNodeEvents(uint32_t eventId, uint32_t num, int32_t bone, int32_t node)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint32_t branchEvents;

  Task_Nothing(node);
  ptrVal1 = (int32_t *)BoneObj_GetBlendBranch(node,0);
  ptrVal2 = (int32_t *)BoneObj_GetBlendBranch(node,1);
  if (*(CodePointer **)(node + 0x14) == (CodePointer *)0x0) {
    if (*ptrVal1 != -1) {
      num = BoneObj_GetBranchEvents(eventId,num,bone,ptrVal1);
    }
    if (*ptrVal2 != -1) {
      num = BoneObj_GetBranchEvents(eventId,num,bone,ptrVal2);
    }
    return num;
  }
  intValue3 = (**(CodePointer **)(node + 0x14))(*(uint32_t *)(node + 0x18));
  if (intValue3 != -1) {
    BoneObj_ReleaseBlendNodeData(node);
  }
  if (intValue3 == 0) {
    BoneObj_DeleteBlendNodeBranch(node,0);
    branchEvents = BoneObj_GetBranchEvents(eventId,num,bone,ptrVal2);
    return branchEvents;
  }
  if (intValue3 == 1) {
    BoneObj_DeleteBlendNodeBranch(node,1);
    branchEvents = BoneObj_GetBranchEvents(eventId,num,bone,ptrVal1);
    return branchEvents;
  }
  if (intValue3 == 2) {
    BoneObj_DeleteBlendNodeBranch(node,0);
    BoneObj_DeleteBlendNodeBranch(node,1);
    return num;
  }
  *(uint32_t *)(bone + 4) = *(uint32_t *)(bone + 4) | 0x10000;
  branchEvents = BoneObj_GetBranchEvents(eventId,num,bone,ptrVal1);
  branchEvents = BoneObj_GetBranchEvents(eventId,branchEvents,bone,ptrVal2);
  return branchEvents;
}
