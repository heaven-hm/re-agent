/*
 * Project I.G.I. (2000) - decompiled function 004EAC20
 *
 * Name      : SoundDef_SetGlobal
 * Module    : sound
 * Signature : void SoundDef_SetGlobal(void * t, const char * on)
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

void SoundDef_SetGlobal(void * t, const char * on)
{
  rt_native_method_enter(0x004EAC20u, "SoundDef_SetGlobal", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(on)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  char * enabled = (char *)igi_ptr((uintptr_t)(on));
  if (*enabled == '\0') {
    *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) | 2;
    return;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) & 0xfffffffd;
  return;

}
