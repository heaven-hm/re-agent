/*
 * Project I.G.I. (2000) - decompiled function 004D3210
 *
 * Name      : BoneObj_GetEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetEvents(uint32_t eventId, int32_t * object)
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

uint32_t BoneObj_GetEvents(uint32_t eventId, int32_t * object)
{
  rt_native_method_enter(0x004D3210u, "BoneObj_GetEvents", 2u, (uint64_t)(uint32_t)(eventId), (uint64_t)(uint32_t)igi_guest_addr((const void *)(object)));
  GuestBoneObj *boneObj = (GuestBoneObj *)igi_ptr((uintptr_t)(object));
  GuestSkeleton *skeleton = (GuestSkeleton *)igi_ptr((uintptr_t)(US_SKELETONS_BASE +
                                                               (uint32_t)boneObj->skel * sizeof(GuestSkeleton)));
  uint32_t nodeEvents = 0;
  int32_t count = skeleton->count;
  if (count < 1) {
    return 0;
  }
  for (int32_t i = 0; i < count; i++) {
    uint32_t bone = boneObj->bones + (uint32_t)i * 0x84u;
    uint32_t *blendField = (uint32_t *)igi_ptr((uintptr_t)(bone + 0x80u));
    if (*blendField != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)(bone + 4u))) =
          *((uint32_t *)igi_ptr((uintptr_t)(bone + 4u))) & 0xfffeffffu;
      nodeEvents = BoneObj_GetNodeEvents(((BoneEvent *)igi_ptr((uintptr_t)(eventId))), (int)nodeEvents,
                                         ((Bone *)igi_ptr((uintptr_t)(bone))),
                                         ((BlendNode *)igi_ptr((uintptr_t)(*blendField))));
      BoneObj_PruneBone(((Bone *)igi_ptr((uintptr_t)(bone))));
      if (*(uint32_t *)igi_ptr((uintptr_t)(bone + 0x80u)) == 0) {
        *((uint32_t *)igi_ptr((uintptr_t)(bone + 4u))) =
            *((uint32_t *)igi_ptr((uintptr_t)(bone + 4u))) & 0xfff87effu;
      }
    }
  }
  return nodeEvents;
}
