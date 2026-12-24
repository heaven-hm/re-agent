/*
 * Project I.G.I. (2000) - decompiled function 004974E0
 *
 * Name      : SoundParams_InitBasic
 * Module    : sound
 * Signature : void SoundParams_InitBasic(SoundParams * params)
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

void SoundParams_InitBasic(SoundParams * params)
{
  rt_native_method_enter(0x004974E0u, "SoundParams_InitBasic", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((params))))));
  GuestSoundParams *self = (GuestSoundParams *)igi_ptr((uintptr_t)(params));
  self->minDist[0] = 0;
  self->minDist[1] = 0;
  self->maxDist[0] = 0;
  self->maxDist[1] = 0x3FF00000u;
  self->volume = 0x3F800000u;
  self->pitch = 0x3F800000u;
  self->pan = 0;
  return;

}
