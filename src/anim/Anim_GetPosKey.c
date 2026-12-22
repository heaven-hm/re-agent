/*
 * Project I.G.I. (2000) - decompiled function 004D6FC0
 *
 * Name      : Anim_GetPosKey
 * Module    : anim
 * Signature : uint32_t Anim_GetPosKey(uint32_t * position, uint32_t * time, int32_t * object, int32_t itemId, int32_t key)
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

uint32_t Anim_GetPosKey(uint32_t * position, uint32_t * time, int32_t * object, int32_t itemId, int32_t key)
{
  rt_native_method_enter(0x004D6FC0u, "Anim_GetPosKey", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(position)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(time)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(object)), (uint64_t)(uint32_t)(itemId), (uint64_t)(uint32_t)(key));

  GuestAnimSet *animSets = (GuestAnimSet *)igi_ptr(US_ANIM_SETS_BASE);
  uint32_t byId = animSets[*object].byId;
  uint32_t descAddr = *(uint32_t *)igi_ptr(byId + (uint32_t)itemId * sizeof(uint32_t));
  GuestAnimDesc *animDesc = (GuestAnimDesc *)igi_ptr(descAddr);
  GuestAnimPosTrack *posTrack = (GuestAnimPosTrack *)igi_ptr(animDesc->pos);
  GuestAnimPosKey *posKey = (GuestAnimPosKey *)igi_ptr(posTrack->keys + (uint32_t)key * sizeof(GuestAnimPosKey));

  if (position != (uint32_t *)0) {
    position[0] = (uint32_t)posKey->position[0];
    position[1] = (uint32_t)posKey->position[1];
    position[2] = (uint32_t)posKey->position[2];
  }
  if (time != (uint32_t *)0) {
    *time = (uint32_t)posKey->time;
  }
  return 0;
}
