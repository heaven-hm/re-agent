/*
 * Project I.G.I. (2000) - decompiled function 00517940
 *
 * Name      : Iff_FindChunk
 * Module    : iff
 * Signature : IffNode * Iff_FindChunk(IffNode * iffNode, int wanted_id)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindChunk(IffNode * iffNode, int wanted_id)
{
  int32_t form_node = (int32_t)igi_guest_addr((const void *)(iffNode));
  int32_t chunk_id = (int32_t)(wanted_id);
  uint32_t * chunk;
  uint32_t * found_chunk;

  chunk = *((uint32_t **)igi_ptr((uintptr_t)((form_node + 8))));
  do {
    if (chunk == (uint32_t *)0x0) {
      return (IffNode *)((uint32_t *)0x0);
    }
    if (chunk[4] == 0x464f524d) {
      found_chunk = (uint32_t *)((uint32_t * (*)())Iff_FindChunk)(chunk,chunk_id);
      if (found_chunk != (uint32_t *)0x0) {
        return (IffNode *)(found_chunk);
      }
    }
    else if (chunk[4] == chunk_id) {
      return (IffNode *)(chunk);
    }
    chunk = ((uint32_t *)igi_ptr((uintptr_t)(*chunk)));
  } while( true );

}
