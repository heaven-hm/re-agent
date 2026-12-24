/*
 * Project I.G.I. (2000) - decompiled function 004B7490
 *
 * Name      : Chunk_FirstChild
 * Module    : chunk
 * Signature : Chunk * Chunk_FirstChild(Chunk * block)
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

Chunk * Chunk_FirstChild(Chunk * block)
{
  rt_native_method_enter(0x004B7490u, "Chunk_FirstChild", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((block))))));
  int32_t block_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((block)))));
  if (block_address == 0) {
    return (Chunk *)0;
  }
  uint32_t block_length = *((uint32_t *)igi_ptr((uintptr_t)((block_address + 4))));
  if (block_length == 0) {
    return (Chunk *)0;
  }
  uint32_t block_size = *((uint32_t *)igi_ptr((uintptr_t)((block_address + 8))));
  uint32_t size_mask = ~(block_size - 1);
  if ((size_mask & block_size) != block_size) {
    _globalData_00a43e5c = 1;
    return (Chunk *)0;
  }
  uint32_t child_offset = (size_mask & (block_size + 0x13));
  if (child_offset >= block_length) {
    return (Chunk *)0;
  }
  return (Chunk *)igi_ptr((uintptr_t)(igi_guest_ptr(child_offset + (uint32_t)block_address)));
}
