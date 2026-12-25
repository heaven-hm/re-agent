/*
 * Project I.G.I. (2000) - decompiled function 00496E00
 *
 * Name      : Sound_SetListener
 * Module    : sound
 * Signature : void Sound_SetListener(const float * floatPtr, const double * pos, const double * vel)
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

void Sound_SetListener(const float * floatPtr, const double * pos, const double * vel)
{
  rt_native_method_enter(0x00496E00u, "Sound_SetListener", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vel)));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * velocity = (uint32_t *)igi_ptr((uintptr_t)(vel));
  int32_t word_index;

  for (word_index = 0; word_index < 10; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x005ca160 + word_index * 4)) = matrix[word_index];
  }
  for (word_index = 0; word_index < 6; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x005ca138 + word_index * 4)) = position[word_index];
  }
  for (word_index = 0; word_index < 6; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00676ab8 + word_index * 4)) = velocity[word_index];
  }
  return;

}
