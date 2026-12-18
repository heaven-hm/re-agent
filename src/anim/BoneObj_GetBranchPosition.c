/*
 * Project I.G.I. (2000) - decompiled function 004D31C0
 *
 * Name      : BoneObj_GetBranchPosition
 * Module    : anim
 * Signature : int BoneObj_GetBranchPosition(float * pos, float * floatPtr, BlendBranch * blendBranch)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_GetBranchPosition(float * pos, float * floatPtr, BlendBranch * blendBranch)
{
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  uint32_t delta = (uint32_t)igi_guest_addr((const void *)(floatPtr));
  int32_t * barrel = (int32_t *)igi_ptr((uintptr_t)(blendBranch));
  CodePointer * charPtr1;
  uint32_t motion;

  motion = 0;
  if (*barrel == 1) {
    charPtr1 = *(CodePointer **)barrel[1];
    if (charPtr1 != (CodePointer *)0x0) {
      motion = (*charPtr1)(position,delta,((uint32_t *)barrel[1])[4]);
      return (int)(motion);
    }
  }
  else if (*barrel == 0) {
    motion = BoneBlend_GetMotion((float *)(uintptr_t)(position), (float *)(uintptr_t)(delta), (BoneBlend *)(uintptr_t)(barrel[1]));
  }
  return (int)(motion);

}
