/*
 * Project I.G.I. (2000) - decompiled function 004B7540
 *
 * Name      : Chunk_GetInfo
 * Module    : chunk
 * Signature : void Chunk_GetInfo(uint32_t *parameter1,uint32_t *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "chunk.h"

void Chunk_GetInfo(uint32_t *parameter1,uint32_t *parameter2,int32_t parameter3)
{
  if (parameter3 != 0) {
    if (parameter1 != (uint32_t *)0x0) {
      *parameter1 = *(uint32_t *)(parameter3 + 4);
    }
    if (parameter2 != (uint32_t *)0x0) {
      *parameter2 = *(uint32_t *)(parameter3 + 8);
    }
  }
  return;
}
