/*
 * Project I.G.I. (2000) - decompiled function 004B7540
 *
 * Name      : Chunk_GetInfo
 * Module    : chunk
 * Signature : void Chunk_GetInfo(unsigned int * arg1, unsigned int * arg2, Chunk * c)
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

void Chunk_GetInfo(unsigned int * arg1, unsigned int * arg2, Chunk * c)
{
  GuestChunk *self = (GuestChunk *)igi_ptr((uintptr_t)(c));
  if (self == 0) {
    return;
  }
  if (arg1 != 0) {
    *arg1 = self->size;
  }
  if (arg2 != 0) {
    *arg2 = self->align;
  }
  return;
}
