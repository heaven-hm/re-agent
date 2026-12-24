/*
 * Project I.G.I. (2000) - decompiled function 004B7540
 *
 * Name      : Chunk_GetInfo
 * Module    : chunk
 * Signature : void Chunk_GetInfo(unsigned int * out_size, unsigned int * out_align, Chunk * block)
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

void Chunk_GetInfo(unsigned int * out_size, unsigned int * out_align, Chunk * block)
{
  rt_native_method_enter(0x004B7540u, "Chunk_GetInfo", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out_size))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out_align))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((block))))));
  GuestChunk *self = (GuestChunk *)igi_ptr((uintptr_t)(block));
  if (self == 0) {
    return;
  }
  if (out_size != 0) {
    *out_size = self->size;
  }
  if (out_align != 0) {
    *out_align = self->align;
  }
  return;
}
