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

Chunk * Chunk_Find(Chunk * c, unsigned int id)
{
  rt_native_method_enter(0x004B7590u, "Chunk_Find", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)), (uint64_t)(uint32_t)(id));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(c));
  int32_t itemId = (int32_t)(id);
  while( true ) {
    if (count == (int32_t *)0x0) {
      return (Chunk *)((int32_t *)0x0);
    }
    if (*count == itemId) break;
    count = ((int32_t *)igi_ptr((uintptr_t)(Chunk_Next(((Chunk *)igi_ptr((uintptr_t)((count))))))));
  }
  return ((Chunk *)igi_ptr((uintptr_t)((count))));

}
