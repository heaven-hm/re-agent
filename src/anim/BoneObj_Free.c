/*
 * Project I.G.I. (2000) - decompiled function 004D2E40
 *
 * Name      : BoneObj_Free
 * Module    : anim
 * Signature : void BoneObj_Free(BoneObj * boneObj)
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
#include "../us_guest_types.h"

void BoneObj_Free(BoneObj * boneObj)
{
  rt_native_method_enter(0x004D2E40u, "BoneObj_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneObj)));
  GuestBoneObj *object = (GuestBoneObj *)igi_ptr((uintptr_t)(boneObj));
  GuestSkeleton *skeleton = (GuestSkeleton *)igi_ptr((uintptr_t)(US_SKELETONS_BASE +
                                                               (uint32_t)object->skel * sizeof(GuestSkeleton)));
  int32_t count = skeleton->count;
  if (count > 0) {
    uint32_t bones = object->bones;
    for (int32_t i = 0; i < count; i++) {
      uint32_t bone = bones + (uint32_t)i * 0x84u;
      uint32_t *node = (uint32_t *)igi_ptr((uintptr_t)(bone + 0x80u));
      if (*node != 0) {
        BoneObj_DeleteBlendNode((BlendNode *)igi_ptr((uintptr_t)(*node)));
      }
      *((uint32_t *)igi_ptr((uintptr_t)(bone + 0x80u))) = 0;
    }
  }
  if (object->bones != 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)(object->bones))));
    object->bones = 0;
  }
  object->skel = 0;
  object->unk4 = 0;
  object->bones = 0;
}
