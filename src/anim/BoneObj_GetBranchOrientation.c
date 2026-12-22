/*
 * Project I.G.I. (2000) - decompiled function 004D4690
 *
 * Name      : BoneObj_GetBranchOrientation
 * Module    : anim
 * Signature : int BoneObj_GetBranchOrientation(Quat * quat, Bone * bone2, BlendBranch * blendBranch)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_GetBranchOrientation(Quat * quat, Bone * bone2, BlendBranch * blendBranch)
{
  uint32_t out = (uint32_t)igi_guest_addr((const void *)(quat));
  uint32_t bone = (uint32_t)igi_guest_addr((const void *)(bone2));
  int32_t * barrel = (int32_t *)igi_ptr((uintptr_t)(blendBranch));
  CodePointer * charPtr1;
  uint32_t nodeOrientation;

  nodeOrientation = 0xffffffff;
  if (*barrel == 1) {
    charPtr1 = *(CodePointer **)(barrel[1] + 4);
    if (charPtr1 != (CodePointer *)0x0) {
      nodeOrientation = (*charPtr1)(out,bone,*(uint32_t *)(barrel[1] + 0x10));
      return (int)(nodeOrientation);
    }
  }
  else if (*barrel == 0) {
    nodeOrientation = BoneObj_GetNodeOrientation((Quat *)(uintptr_t)(out), (Bone *)(uintptr_t)(bone), (BlendNode *)(uintptr_t)(barrel[1]));
  }
  return (int)(nodeOrientation);

}
