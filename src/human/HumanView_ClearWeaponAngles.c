/*
 * Project I.G.I. (2000) - decompiled function 00464750
 *
 * Name      : HumanView_ClearWeaponAngles
 * Module    : human
 * Signature : void HumanView_ClearWeaponAngles(HumanView * view)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"
#include "../us_guest_types.h"

void HumanView_ClearWeaponAngles(HumanView * view)
{
  rt_native_method_enter(0x00464750u, "HumanView_ClearWeaponAngles", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((view))))));
  GuestHumanView *self = (GuestHumanView *)igi_ptr((uintptr_t)(view));
  self->weaponPitch = 0.0f;
  self->weaponPitchTarget = 0.0f;
  self->weaponYaw = 0.0f;
  self->weaponYawTarget = 0.0f;
  return;

}
