/*
 * Project I.G.I. (2000) - decompiled function 004EABB0
 *
 * Name      : SoundDef_SetPos
 * Module    : sound
 * Signature : void SoundDef_SetPos(void * task, const Vec3d * pos)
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

void SoundDef_SetPos(void * task, const Vec3d * pos)
{
  rt_native_method_enter(0x004EABB0u, "SoundDef_SetPos", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos))))));
  GuestSoundDefBase *self = (GuestSoundDefBase *)igi_ptr((uintptr_t)(task));
  uint32_t taskAddress = igi_guest_addr(self);
  uint32_t *position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  for (int32_t index = 0; index < 6; index++) {
    *((uint32_t *)igi_ptr((uintptr_t)(taskAddress + (uint32_t)offsetof(GuestSoundDefBase, offset) + (uint32_t)index * 4u))) = position[index];
  }
  return;

}
