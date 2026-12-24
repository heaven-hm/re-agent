/*
 * Project I.G.I. (2000) - decompiled function 004B2720
 *
 * Name      : Texture_SetColorParams
 * Module    : render
 * Signature : void Texture_SetColorParams(const float * floatPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Texture_SetColorParams(const float * floatPtr)
{
  rt_native_method_enter(0x004B2720u, "Texture_SetColorParams", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)));
  uint32_t * source = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  int32_t word_index;

  for (word_index = 0; word_index != 7; word_index = word_index + 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(0x00943B20u + (uint32_t)word_index * 4u))) = source[word_index];
  }
  return;
}
