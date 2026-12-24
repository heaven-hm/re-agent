/*
 * Project I.G.I. (2000) - decompiled function 00475340
 *
 * Name      : StationaryGun_Release
 * Module    : world
 * Signature : void StationaryGun_Release(StatGun * gun)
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

void StationaryGun_Release(StatGun * gun)
{
  rt_native_method_enter(0x00475340u, "StationaryGun_Release", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun))))));
  GuestStatGun *self = (GuestStatGun *)igi_ptr((uintptr_t)(gun));
  GuestHuman *user = (GuestHuman *)igi_ptr((uintptr_t)(self->user));
  HumanView_ClearCamOverride((HumanView *)igi_ptr((uintptr_t)(user->view)));
  self->user = 0;
  self->used = 0;
  return;

}
