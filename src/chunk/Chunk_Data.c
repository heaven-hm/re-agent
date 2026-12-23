/*
 * Project I.G.I. (2000) - decompiled function 004B74D0
 *
 * Name      : Chunk_Data
 * Module    : chunk
 * Signature : void * Chunk_Data(Chunk * block, Chunk * parent_block)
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

void * Chunk_Data(Chunk * block, Chunk * parent_block)
{
  int32_t block_address = (int32_t)igi_guest_addr((const void *)(block));
  int32_t parent_address = (int32_t)igi_guest_addr((const void *)(parent_block));
  uint32_t parent_size;
  uint32_t block_size;

  if ((parent_address != 0) && (block_address != 0)) {
    parent_size = *((uint32_t *)igi_ptr((uintptr_t)((parent_address + 8))));
    if (((~(parent_size - 1) & parent_size) == parent_size) && ((uint32_t)(block_address - parent_address) < *((uint32_t *)igi_ptr((uintptr_t)((parent_address + 4)))))) {
      block_size = *((uint32_t *)igi_ptr((uintptr_t)((block_address + 8))));
      if (((~(block_size - 1) & block_size) == block_size) && (block_size <= parent_size)) {
        if (*((int32_t *)igi_ptr((uintptr_t)((block_address + 4)))) == 0) {
          return (void *)igi_guest_ptr((uint32_t)(0));
        }
        return (void *)igi_guest_ptr((uint32_t)((block_size + 0xf + (block_address - parent_address) & ~(block_size - 1)) + parent_address));
      }
    }
    _globalData_00a43e5c = 1;
  }
  return (void *)igi_guest_ptr((uint32_t)(0));

}
