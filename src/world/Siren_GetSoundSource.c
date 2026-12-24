/*
 * Project I.G.I. (2000) - decompiled function 004497B0
 *
 * Name      : Siren_GetSoundSource
 * Module    : world
 * Signature : void Siren_GetSoundSource(Siren * siren, void ** outParams)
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

void Siren_GetSoundSource(Siren * siren, void ** outParams)
{
  rt_native_method_enter(0x004497B0u, "Siren_GetSoundSource", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((siren))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((outParams))))));
  GuestSiren *self = (GuestSiren *)igi_ptr((uintptr_t)(siren));
  int32_t *out = (int32_t *)igi_ptr((uintptr_t)(outParams));
  uint32_t sirenAddress = igi_guest_addr(self);
  out[0] = (int32_t)(sirenAddress + (uint32_t)offsetof(GuestSiren, pos));
  out[1] = (int32_t)(sirenAddress + (uint32_t)offsetof(GuestSiren, matrix));
  out[2] = 0;
  return;

}
