/*
 * Project I.G.I. (2000) - decompiled function 00520910
 *
 * Name      : Origo_GetBounds
 * Module    : origo
 * Signature : void Origo_GetBounds(Origo * origo, BoundSphere * boundSphere)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

void Origo_GetBounds(Origo * origo, BoundSphere * boundSphere)
{
  int32_t origo_address = (int32_t)igi_guest_addr((const void *)(origo));
  uint32_t * bound_words = (uint32_t *)igi_ptr((uintptr_t)(boundSphere));
  float max_extent;
  int32_t word_count;
  uint32_t * origo_cursor;
  uint32_t * bound_cursor;
  long double model_radius;

  origo_cursor = (uint32_t *)(origo_address + 0x20);
  bound_cursor = bound_words;
  for (word_count = 6; word_count != 0; word_count = word_count + -1) {
    *bound_cursor = *origo_cursor;
    origo_cursor = origo_cursor + 1;
    bound_cursor = bound_cursor + 1;
  }
  bound_words[6] = 0;
  bound_words[7] = 0;
  bound_words[8] = 0;
  bound_words[9] = 0x3f800000;
  bound_words[10] = 0;
  bound_words[0xb] = 0;
  bound_words[0xc] = 0;
  bound_words[0xd] = 0x3f800000;
  bound_words[0xe] = 0;
  bound_words[0xf] = 0;
  bound_words[0x10] = 0;
  bound_words[0x11] = 0x3f800000;
  bound_words[0x12] = 0;
  if (*(float *)(origo_address + 0x9c) <= *(float *)(origo_address + 0xa0)) {
    max_extent = *(float *)(origo_address + 0xa0);
  }
  else {
    max_extent = *(float *)(origo_address + 0x9c);
  }
  if (*(float *)(origo_address + 0x98) <= max_extent) {
    if (*(float *)(origo_address + 0x9c) <= *(float *)(origo_address + 0xa0)) {
      max_extent = *(float *)(origo_address + 0xa0);
    }
    else {
      max_extent = *(float *)(origo_address + 0x9c);
    }
  }
  else {
    max_extent = *(float *)(origo_address + 0x98);
  }
  model_radius = (long double)VirModel_GetRadius(*(uint32_t *)(origo_address + 0x6c));
  bound_words[0x14] = 0;
  bound_words[0x13] = (float)(model_radius * (long double)max_extent);
  return;

}
