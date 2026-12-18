/*
 * Project I.G.I. (2000) - decompiled function 0046FB60
 *
 * Name      : AIStationaryGun_CanSee
 * Module    : ai
 * Signature : void AIStationaryGun_CanSee(AIStationaryGun * gun, DetectQuery * query)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"
#include "../us_guest_types.h"

void AIStationaryGun_CanSee(AIStationaryGun * gun, DetectQuery * query)
{
  rt_native_method_enter(0x0046FB60u, "AIStationaryGun_CanSee", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gun)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(query)));
  GuestAIStationaryGun *self = (GuestAIStationaryGun *)igi_ptr((uintptr_t)(gun));
  GuestDetectQuery *q = (GuestDetectQuery *)igi_ptr((uintptr_t)(query));
  uint32_t gunAddress = igi_guest_addr(self);
  if (q->a == gunAddress || q->a == self->parent ||
      q->b == gunAddress || q->b == self->parent ||
      q->a == self->owner) {
    q->result = 0;
    return;
  }
  q->result = 1;
  return;

}
