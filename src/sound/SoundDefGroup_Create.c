/*
 * Project I.G.I. (2000) - decompiled function 004EB360
 *
 * Name      : SoundDefGroup_Create
 * Module    : sound
 * Signature : void SoundDefGroup_Create(SoundDefGroup * group, SoundCreateArg * createArg)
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

void SoundDefGroup_Create(SoundDefGroup * group, SoundCreateArg * createArg)
{
  rt_native_method_enter(0x004EB360u, "SoundDefGroup_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((group))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((createArg))))));
  GuestSoundDefGroup *self = (GuestSoundDefGroup *)igi_ptr((uintptr_t)(group));
  GuestSoundCreateArg *arg = (GuestSoundCreateArg *)igi_ptr((uintptr_t)(createArg));

  memset(self->pos, 0, sizeof(self->pos));
  if (arg == (GuestSoundCreateArg *)0) {
    self->name[0] = 0;
    self->stopped = 0;
    self->keep = 1;
    return;
  }

  self->keep = arg->isDef;
  GuestSoundDefGroup *source = (GuestSoundDefGroup *)igi_ptr(arg->def);
  strcpy(self->name, source->name);
  self->stopped = 0;
  return;

}
