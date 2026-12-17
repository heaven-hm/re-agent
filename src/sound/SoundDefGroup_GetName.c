/*
 * Project I.G.I. (2000) - decompiled function 004EB740
 *
 * Name      : SoundDefGroup_GetName
 * Module    : sound
 * Signature : void SoundDefGroup_GetName(SoundDefGroup * g, const char ** arg2)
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

void SoundDefGroup_GetName(SoundDefGroup * g, const char ** arg2)
{
  rt_native_method_enter(0x004EB740u, "SoundDefGroup_GetName", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  if (*((char *)igi_ptr((uintptr_t)((group + 0x22)))) != '\0') {
    *out = ((char *)igi_ptr((uintptr_t)((group + 0x22))));
  }
  return;

}
