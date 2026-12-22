/*
 * Project I.G.I. (2000) - decompiled function 004B74D0
 *
 * Name      : Chunk_Data
 * Module    : chunk
 * Signature : void * Chunk_Data(Chunk * chunk, Chunk * chunk2)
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

void * Chunk_Data(Chunk * chunk, Chunk * chunk2)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(chunk));
  int32_t parent = (int32_t)igi_guest_addr((const void *)(chunk2));
  uint32_t uintValue1;
  uint32_t uintValue2;

  if ((parent != 0) && (count != 0)) {
    uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((parent + 8))));
    if (((~(uintValue1 - 1) & uintValue1) == uintValue1) && ((uint32_t)(count - parent) < *((uint32_t *)igi_ptr((uintptr_t)((parent + 4)))))) {
      uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((count + 8))));
      if (((~(uintValue2 - 1) & uintValue2) == uintValue2) && (uintValue2 <= uintValue1)) {
        if (*((int32_t *)igi_ptr((uintptr_t)((count + 4)))) == 0) {
          return (void *)igi_guest_ptr((uint32_t)(0));
        }
        return (void *)igi_guest_ptr((uint32_t)((uintValue2 + 0xf + (count - parent) & ~(uintValue2 - 1)) + parent));
      }
    }
    _globalData_00a43e5c = 1;
  }
  return (void *)igi_guest_ptr((uint32_t)(0));

}
