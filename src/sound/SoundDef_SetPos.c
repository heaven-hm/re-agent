/*
 * Project I.G.I. (2000) - decompiled function 004EABB0
 *
 * Name      : SoundDef_SetPos
 * Module    : sound
 * Signature : void SoundDef_SetPos(void * t, const Vec3d * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDef_SetPos(void * t, const Vec3d * pos)
{
  rt_native_method_enter(0x004EABB0u, "SoundDef_SetPos", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0xa0))));
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *position;
    position = position + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return;

}
