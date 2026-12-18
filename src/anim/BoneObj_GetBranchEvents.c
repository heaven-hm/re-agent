/*
 * Project I.G.I. (2000) - decompiled function 004D33D0
 *
 * Name      : BoneObj_GetBranchEvents
 * Module    : anim
 * Signature : int BoneObj_GetBranchEvents(BoneEvent * boneEvent, int intValue, Bone * bone2, BlendBranch * blendBranch)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_GetBranchEvents(BoneEvent * boneEvent, int intValue, Bone * bone2, BlendBranch * blendBranch)
{
  uint32_t eventId = (uint32_t)igi_guest_addr((const void *)(boneEvent));
  uint32_t num = (uint32_t)(intValue);
  uint32_t bone = (uint32_t)igi_guest_addr((const void *)(bone2));
  int32_t * barrel = (int32_t *)igi_ptr((uintptr_t)(blendBranch));
  CodePointer * charPtr1;
  uint32_t nodeEvents;

  if (*barrel != 1) {
    if (*barrel == 0) {
      nodeEvents = BoneObj_GetNodeEvents((BoneEvent *)(uintptr_t)(eventId), (int)(num), (Bone *)(uintptr_t)(bone), (BlendNode *)(uintptr_t)(barrel[1]));
      return (int)(nodeEvents);
    }
    Error_Show((const char *)(uintptr_t)(string_BlendBranch_to_illegal_target_00548550));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  charPtr1 = *(CodePointer **)(barrel[1] + 8);
  if (charPtr1 == (CodePointer *)0x0) {
    return (int)(num);
  }
  nodeEvents = (*charPtr1)(eventId,num,bone,*(uint32_t *)(barrel[1] + 0x10));
  return (int)(nodeEvents);

}
