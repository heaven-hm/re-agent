/*
 * Project I.G.I. (2000) - decompiled function 004752B0
 *
 * Name      : StationaryGun_Detect
 * Module    : world
 * Signature : void StationaryGun_Detect(StatGun * gun, DetectMsg * message)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
#include "../us_guest_types.h"

void StationaryGun_Detect(StatGun * gun, DetectMsg * message)
{
  rt_native_method_enter(0x004752B0u, "StationaryGun_Detect", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((message))))));
  GuestStatGun *self = (GuestStatGun *)igi_ptr((uintptr_t)(gun));
  GuestDetectMsg *msg = (GuestDetectMsg *)igi_ptr((uintptr_t)(message));
  uint32_t gunAddress = (uint32_t)igi_guest_addr(self);

  if (msg->a == gunAddress || msg->a == self->user ||
      msg->b == gunAddress || msg->b == self->user) {
    msg->visible = 0;
    return;
  }
  msg->visible = 1;
  return;

}
