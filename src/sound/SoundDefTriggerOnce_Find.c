/*
 * Project I.G.I. (2000) - decompiled function 004E9D30
 *
 * Name      : SoundDefTriggerOnce_Find
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Find(SoundDefTriggerOnce * soundDef, SoundFindArg * findArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"
#include "../us_guest_types.h"
#include <string.h>

void SoundDefTriggerOnce_Find(SoundDefTriggerOnce * soundDef, SoundFindArg * findArg)
{
  rt_native_method_enter(0x004E9D30u, "SoundDefTriggerOnce_Find", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundDef))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((findArg))))));
  GuestSoundDefTriggerOnce *self = (GuestSoundDefTriggerOnce *)igi_ptr((uintptr_t)(soundDef));
  GuestSoundFindArg *arg = (GuestSoundFindArg *)igi_ptr((uintptr_t)(findArg));

  if (arg->found == 0 &&
      strcmp((const char *)igi_ptr(arg->name), self->name) == 0) {
    arg->found = (uint32_t)igi_guest_addr(self);
  }
  return;

}
