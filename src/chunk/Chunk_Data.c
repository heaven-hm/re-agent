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
  rt_native_method_enter(0x004B74D0u, "Chunk_Data", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((block))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((parent_block))))));
  int32_t block_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((block)))));
  int32_t parent_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((parent_block)))));
  if (parent_address == 0 || block_address == 0) {
    return (void *)0;
  }
  uint32_t parent_size = *((uint32_t *)igi_ptr((uintptr_t)((parent_address + 8))));
  uint32_t parent_mask = ~(parent_size - 1);
  uint32_t parent_length = *((uint32_t *)igi_ptr((uintptr_t)((parent_address + 4))));
  if ((parent_mask & parent_size) != parent_size || (uint32_t)(block_address - parent_address) >= parent_length) {
    _globalData_00a43e5c = 1;
    return (void *)0;
  }
  uint32_t block_offset = *((uint32_t *)igi_ptr((uintptr_t)((block_address + 4))));
  uint32_t block_size = *((uint32_t *)igi_ptr((uintptr_t)((block_address + 8))));
  uint32_t block_mask = ~(block_size - 1);
  if ((block_mask & block_size) != block_size || block_size > parent_size) {
    _globalData_00a43e5c = 1;
    return (void *)0;
  }
  if (block_offset == 0) {
    return (void *)0;
  }
  uint32_t data_offset = block_mask & (block_size + (uint32_t)(block_address - parent_address) + 0xf);
  return (void *)igi_ptr((uintptr_t)(igi_guest_ptr(data_offset + (uint32_t)parent_address)));
}
