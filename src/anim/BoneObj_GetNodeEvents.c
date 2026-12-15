/*
 * Project I.G.I. (2000) - decompiled function 004D32A0
 *
 * Name      : BoneObj_GetNodeEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetNodeEvents(uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_GetNodeEvents(uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;

  Task_Nothing(arg4);
  ptrVal1 = (int32_t *)BoneObj_GetBlendBranch(arg4,0);
  ptrVal2 = (int32_t *)BoneObj_GetBlendBranch(arg4,1);
  if (*(CodePointer **)(arg4 + 0x14) == (CodePointer *)0x0) {
    if (*ptrVal1 != -1) {
      arg2 = BoneObj_GetBranchEvents(arg1,arg2,arg3,ptrVal1);
    }
    if (*ptrVal2 != -1) {
      arg2 = BoneObj_GetBranchEvents(arg1,arg2,arg3,ptrVal2);
    }
    return arg2;
  }
  iVal3 = (**(CodePointer **)(arg4 + 0x14))(*(uint32_t *)(arg4 + 0x18));
  if (iVal3 != -1) {
    BoneObj_ReleaseBlendNodeData(arg4);
  }
  if (iVal3 == 0) {
    Render_BoneobjDeleteblendno(arg4,0);
    uVal4 = BoneObj_GetBranchEvents(arg1,arg2,arg3,ptrVal2);
    return uVal4;
  }
  if (iVal3 == 1) {
    Render_BoneobjDeleteblendno(arg4,1);
    uVal4 = BoneObj_GetBranchEvents(arg1,arg2,arg3,ptrVal1);
    return uVal4;
  }
  if (iVal3 == 2) {
    Render_BoneobjDeleteblendno(arg4,0);
    Render_BoneobjDeleteblendno(arg4,1);
    return arg2;
  }
  *(uint32_t *)(arg3 + 4) = *(uint32_t *)(arg3 + 4) | 0x10000;
  uVal4 = BoneObj_GetBranchEvents(arg1,arg2,arg3,ptrVal1);
  uVal4 = BoneObj_GetBranchEvents(arg1,uVal4,arg3,ptrVal2);
  return uVal4;
}
