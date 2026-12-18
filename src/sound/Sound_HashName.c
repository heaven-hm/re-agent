/*
 * Project I.G.I. (2000) - decompiled function 00497410
 *
 * Name      : Sound_HashName
 * Module    : sound
 * Signature : int32_t Sound_HashName(char * key)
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

int32_t Sound_HashName(char * key)
{
  rt_native_method_enter(0x00497410u, "Sound_HashName", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(key)));
  char *source = (char *)igi_ptr((uintptr_t)(key));
  int32_t hash = 0;
  uint32_t weight = 1;
  while (*source != '\0') {
    if ('`' < *source && *source < '{') {
      *source = (char)(*source - 0x20);
    }
    hash = hash + (int32_t)(*source) * (int32_t)weight;
    weight = (weight + 0x13Du) & 0xFFFFu;
    source = source + 1;
  }
  return hash;
}
