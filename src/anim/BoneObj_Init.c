/*
 * Project I.G.I. (2000) - decompiled function 004D2C30
 *
 * Name      : BoneObj_Init
 * Module    : anim
 * Signature : void BoneObj_Init(void)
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
#include "../us_guest_types.h"

void BoneObj_Init(void)
{
  rt_native_method_enter(0x004D2C30u, "BoneObj_Init", 0u);
  GuestSkeleton *skeleton = (GuestSkeleton *)igi_ptr(US_SKELETONS_BASE);
  GuestAnimSet *animSet = (GuestAnimSet *)igi_ptr(US_ANIM_SETS_BASE);

  BoneObj_SetRoot(0, 0);
  *(int32_t *)igi_ptr(US_BONEOBJ_SMOOTH_ADDR) = 1;
  for (uint32_t index = 0; index < US_BONE_COUNT; index++, skeleton++, animSet++) {
    skeleton->count = 0;
    skeleton->parents = 0;
    skeleton->offsets = 0;
    animSet->descs = 0;
    animSet->byId = 0;
    animSet->count = 0;
  }
  Pool_Init((int32_t *)igi_ptr(US_BONEOBJ_FADE_POOL_ADDR), 0x10, 0x80, 4);
  Pool_Init((int32_t *)igi_ptr(US_BONEOBJ_INST_POOL_ADDR), 0x34, 0x80, 4);
  Pool_Init((int32_t *)igi_ptr(US_BONEOBJ_ORIENT_POOL_ADDR), 0x1C, 0x80, 4);
  Pool_Init((int32_t *)igi_ptr(US_BONEOBJ_NODE_POOL_ADDR), 0x2C, 0x80, 4);
  Pool_Init((int32_t *)igi_ptr(US_BONEOBJ_SOURCE_POOL_ADDR), 0x14, 0x100, 4);
  *(int32_t *)igi_ptr(US_BONEOBJ_UNUSED0_ADDR) = 0;
  *(int32_t *)igi_ptr(US_BONEOBJ_UNUSED1_ADDR) = 0;
  *(int32_t *)igi_ptr(US_BONEOBJ_TICKS_ADDR) = 0;
  return;
}
