/*
 * Project I.G.I. (2000) - decompiled function 00487EB0
 *
 * Name      : GuardGenerator_Create
 * Module    : ai
 * Signature : void GuardGenerator_Create(GuardGenerator * generator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"
#include "../us_guest_types.h"

void GuardGenerator_Create(GuardGenerator * generator)
{
  rt_native_method_enter(0x00487EB0u, "GuardGenerator_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(generator)));
  GuestGuardGenerator *self = (GuestGuardGenerator *)igi_ptr((uintptr_t)(generator));
  uint32_t generatorAddress = igi_guest_addr(self);
  VarString_Init((VarString *)igi_ptr((uintptr_t)(generatorAddress + (uint32_t)offsetof(GuestGuardGenerator, on))));
  self->isOn = 0;
  self->registered = 0;
  self->nSpawns = 0;
  self->maxSpawns = 0;
  self->isSpawned = 0;
  self->tree = 0;
  return;

}
