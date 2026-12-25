/*
 * Project I.G.I. (2000) - decompiled function 004EA7B0
 *
 * Name      : SoundDefGraph_Reset
 * Module    : sound
 * Signature : void SoundDefGraph_Reset(SoundDefGraph * soundDefGraph)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGraph_Reset(SoundDefGraph * soundDefGraph)
{
  rt_native_method_enter(0x004EA7B0u, "SoundDefGraph_Reset", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soundDefGraph)));
  uint32_t text = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundDefGraph)))));
  int32_t word_index;

  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xa0)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xa8)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xb0)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x88)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x90)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x98)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xd8)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xdc)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xe0)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xe4)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xa4)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xac)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xb4)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x8c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x94)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x9c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xb8)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xbc)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xc0)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xc8)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xcc)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0xd0)) = 0x3f800000;
  for (word_index = 0; word_index < 0xb; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(text + 0xe8 + word_index * 4)) = 0x3f800000;
    *(uint32_t *)igi_ptr((uintptr_t)(text + 0x114 + word_index * 4)) = 0x3f800000;
  }
  *(uint8_t *)igi_ptr((uintptr_t)(text + 0x140)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(text + 0x160)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(text + 0xd4)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x180)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(text + 0x184)) = 0;
  return;

}
