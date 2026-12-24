/*
 * Project I.G.I. (2000) - decompiled function 00497450
 *
 * Name      : Sound_HashBucket
 * Module    : sound
 * Signature : int Sound_HashBucket(char * text)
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

int Sound_HashBucket(char * text)
{
  rt_native_method_enter(0x00497450u, "Sound_HashBucket", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  int32_t text_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t hash = 0;
  uint32_t factor = 1;
  int8_t character = *((int8_t *)igi_ptr((uintptr_t)(text_address)));
  while (character != 0) {
    if (character >= 'a') {
      if (character <= 'z') {
        character = (int8_t)(character - 0x20);
        *((int8_t *)igi_ptr((uintptr_t)(text_address))) = character;
      }
    }
    hash = (hash + (uint32_t)((int32_t)character * (int32_t)factor)) % 0x65u;
    factor = (factor + 0x13eu) & 0xffffu;
    text_address += 1;
    character = *((int8_t *)igi_ptr((uintptr_t)(text_address)));
  }
  return (int)hash;
}
