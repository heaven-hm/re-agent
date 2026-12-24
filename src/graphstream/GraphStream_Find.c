/*
 * Project I.G.I. (2000) - decompiled function 004FA140
 *
 * Name      : GraphStream_Find
 * Module    : graphstream
 * Signature : GraphStreamHandler * GraphStream_Find(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

GraphStreamHandler * GraphStream_Find(int intValue)
{
  rt_native_method_enter(0x004FA140u, "GraphStream_Find", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t head_slot_address = (int32_t)0x00A774A0;
  uint32_t stream_id = (uint32_t)intValue;
  uint32_t node = *((uint32_t *)igi_ptr((uintptr_t)(head_slot_address)));
  uint32_t next_node = *((uint32_t *)igi_ptr((uintptr_t)(node)));
  while (next_node != 0) {
    if (*((uint32_t *)igi_ptr((uintptr_t)((node + 8)))) == stream_id) {
      return (GraphStreamHandler *)igi_ptr((uintptr_t)(igi_guest_ptr(node)));
    }
    node = next_node;
    next_node = *((uint32_t *)igi_ptr((uintptr_t)(node)));
  }
  return (GraphStreamHandler *)0;
}
