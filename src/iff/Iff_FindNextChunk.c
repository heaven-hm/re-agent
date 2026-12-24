/*
 * Project I.G.I. (2000) - decompiled function 00517980
 *
 * Name      : Iff_FindNextChunk
 * Module    : iff
 * Signature : IffNode * Iff_FindNextChunk(IffNode * iffNode, int wanted_id)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindNextChunk(IffNode * iffNode, int wanted_id)
{
  rt_native_method_enter(0x00517980u, "Iff_FindNextChunk", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode))))), (uint64_t)(uint32_t)(wanted_id));
  int32_t node_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((iffNode)))));
  int32_t chunk_id = (int32_t)wanted_id;
  if (node_address == 0) {
    return (IffNode *)0;
  }
  for (;;) {
    uint32_t candidate = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
    if (candidate == 0) {
      uint32_t parent_address = *((uint32_t *)igi_ptr((uintptr_t)((node_address + 4))));
      if (parent_address == 0) {
        return (IffNode *)0;
      }
      uint32_t parent_next = *((uint32_t *)igi_ptr((uintptr_t)(parent_address)));
      if (parent_next == 0) {
        return (IffNode *)0;
      }
      candidate = *((uint32_t *)igi_ptr((uintptr_t)((parent_next + 8))));
    }
    if (candidate == 0) {
      return (IffNode *)0;
    }
    if ((int32_t)*((uint32_t *)igi_ptr((uintptr_t)((candidate + 0x10)))) == chunk_id) {
      return (IffNode *)igi_ptr((uintptr_t)(igi_guest_ptr(candidate)));
    }
    node_address = (int32_t)candidate;
  }
}
