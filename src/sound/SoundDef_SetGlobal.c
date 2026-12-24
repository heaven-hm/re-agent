/*
 * Project I.G.I. (2000) - decompiled function 004EAC20
 *
 * Name      : SoundDef_SetGlobal
 * Module    : sound
 * Signature : void SoundDef_SetGlobal(void * task, const char * text)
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

void SoundDef_SetGlobal(void * task, const char * text)
{
  rt_native_method_enter(0x004EAC20u, "SoundDef_SetGlobal", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  GuestSoundDefBase *self = (GuestSoundDefBase *)igi_ptr((uintptr_t)(task));
  char *enabled = (char *)igi_ptr((uintptr_t)(text));
  if (*enabled == '\0') {
    self->flags = self->flags | 2u;
    return;
  }
  self->flags = self->flags & 0xFFFFFFFDu;
  return;

}
