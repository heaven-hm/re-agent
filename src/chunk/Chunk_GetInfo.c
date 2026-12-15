/*
 * Project I.G.I. (2000) - decompiled function 004B7540
 *
 * Name      : Chunk_GetInfo
 * Module    : chunk
 * Signature : uint32_t Chunk_GetInfo(uint32_t * size, uint32_t * align, int32_t count)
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

uint32_t Chunk_GetInfo(uint32_t * size, uint32_t * align, int32_t count)
{
  if (count != 0) {
    if (size != (uint32_t *)0x0) {
      *size = *((uint32_t *)igi_ptr((uintptr_t)((count + 4))));
    }
    if (align != (uint32_t *)0x0) {
      *align = *((uint32_t *)igi_ptr((uintptr_t)((count + 8))));
    }
  }
  return 0;
}
