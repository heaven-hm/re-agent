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

void Chunk_GetInfo(unsigned int * arg1, unsigned int * arg2, Chunk * c)
{
  rt_native_method_enter(0x004B7540u, "Chunk_GetInfo", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)));
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(arg1));
  uint32_t * align = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((c)))));
  if (count != 0) {
    if (size != (uint32_t *)0x0) {
      *size = *((uint32_t *)igi_ptr((uintptr_t)((count + 4))));
    }
    if (align != (uint32_t *)0x0) {
      *align = *((uint32_t *)igi_ptr((uintptr_t)((count + 8))));
    }
  }
  return;

}
