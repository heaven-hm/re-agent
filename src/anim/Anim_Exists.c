/*
 * Project I.G.I. (2000) - decompiled function 004D74F0
 *
 * Name      : Anim_Exists
 * Module    : anim
 * Signature : int Anim_Exists(BoneObj * obj, int intValue, int intValue2)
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
#include "../us_guest_types.h"

int Anim_Exists(BoneObj * obj, int intValue, int intValue2)
{
  rt_native_method_enter(0x004D74F0u, "Anim_Exists", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(obj)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t bone = (int32_t)(intValue);
  int32_t itemId = (int32_t)(intValue2);

  if (obj == (BoneObj *)0x0) {
    return (int)(false);
  }
  GuestBoneObj *object = (GuestBoneObj *)igi_ptr((uintptr_t)(obj));
  if (object->bones == 0 || bone < 0) {
    return (int)(false);
  }
  GuestSkeleton *skeleton = (GuestSkeleton *)igi_ptr((uintptr_t)(US_SKELETONS_BASE +
                                                               (uint32_t)object->skel * sizeof(GuestSkeleton)));
  if (bone >= skeleton->count) {
    return (int)(false);
  }
  GuestAnimSet *set = (GuestAnimSet *)igi_ptr((uintptr_t)(US_ANIM_SETS_BASE +
                                                         (uint32_t)object->skel * sizeof(GuestAnimSet)));
  if (set->count == 0 || itemId >= set->count) {
    return (int)(false);
  }
  uint32_t byId = *((uint32_t *)igi_ptr((uintptr_t)(set->byId + (uint32_t)itemId * 4u)));
  return (int)(byId != 0);
}
