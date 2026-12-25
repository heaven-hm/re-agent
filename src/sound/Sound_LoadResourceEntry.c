/*
 * Project I.G.I. (2000) - decompiled function 004E67B0
 *
 * Name      : Sound_LoadResourceEntry
 * Module    : sound
 * Signature : void Sound_LoadResourceEntry(ResourceEntry * resourceEntry)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_LoadResourceEntry(ResourceEntry * resourceEntry)
{
  rt_native_method_enter(0x004E67B0u, "Sound_LoadResourceEntry", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(resourceEntry)));
  uint32_t * entry = (uint32_t *)igi_ptr((uintptr_t)(resourceEntry));
  Sound_Load(((void *)igi_ptr((uintptr_t)(*entry))));
  return;

}
