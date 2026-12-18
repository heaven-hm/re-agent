/*
 * Project I.G.I. (2000) - decompiled function 004B7590
 *
 * Name      : Chunk_Find
 * Module    : chunk
 * Signature : Chunk * Chunk_Find(Chunk * c, unsigned int id)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "chunk.h"
#include "../us_guest_types.h"

Chunk * Chunk_Find(Chunk * c, unsigned int id)
{
  for (Chunk *current = c; current != 0; current = Chunk_Next(current)) {
    GuestChunk *chunk = (GuestChunk *)igi_ptr((uintptr_t)(current));
    if (chunk->id == id) {
      return current;
    }
  }
  return 0;
}
