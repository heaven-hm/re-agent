/*
 * Project I.G.I. (2000) - decompiled function 00439770
 *
 * Name      : RotatingObject_GetSoundInfo
 * Module    : rotatingobject
 * Signature : void RotatingObject_GetSoundInfo(RotatingObject * rotatingObject, SoundInfo * soundInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

void RotatingObject_GetSoundInfo(RotatingObject * rotatingObject, SoundInfo * soundInfo)
{
  rt_native_method_enter(0x00439770u, "RotatingObject_GetSoundInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rotatingObject))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundInfo))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rotatingObject)))));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(soundInfo));
  *out = task + 0x20;
  out[1] = task + 0x70;
  out[2] = *((int32_t *)igi_ptr((uintptr_t)((task + 0x1a4))));
  return;

}
