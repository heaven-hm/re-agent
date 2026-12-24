/*
 * Project I.G.I. (2000) - decompiled function 004B7590
 *
 * Name      : Chunk_Find
 * Module    : chunk
 * Signature : Chunk * Chunk_Find(Chunk * block, unsigned int chunk_id)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "chunk.h"
#include "../us_guest_types.h"

Chunk * Chunk_Find(Chunk * block, unsigned int chunk_id)
{
  rt_native_method_enter(0x004B7590u, "Chunk_Find", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((block))))), (uint64_t)(uint32_t)(chunk_id));
  for (Chunk *current = block; current != 0; current = Chunk_Next(((void *)igi_ptr((uintptr_t)(current))))) {
    GuestChunk *chunk = (GuestChunk *)igi_ptr((uintptr_t)(current));
    if (chunk->id == chunk_id) {
      return current;
    }
  }
  return 0;
}
