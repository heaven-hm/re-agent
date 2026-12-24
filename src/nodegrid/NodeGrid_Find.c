/*
 * Project I.G.I. (2000) - decompiled function 00452BE0
 *
 * Name      : NodeGrid_Find
 * Module    : nodegrid
 * Signature : NodeGrid * NodeGrid_Find(int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

NodeGrid * NodeGrid_Find(int intValue, int intValue2)
{
  rt_native_method_enter(0x00452BE0u, "NodeGrid_Find", 2u, (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t head_slot_address = (int32_t)0x0057D768;
  uint32_t graph = (uint32_t)intValue;
  uint32_t node_id = (uint32_t)intValue2;
  uint32_t node = *((uint32_t *)igi_ptr((uintptr_t)(head_slot_address)));
  uint32_t next_node = *((uint32_t *)igi_ptr((uintptr_t)(node)));
  while (next_node != 0) {
    if (*((uint32_t *)igi_ptr((uintptr_t)((node + 8)))) == graph
        && *((uint32_t *)igi_ptr((uintptr_t)((node + 0xc)))) == node_id) {
      return (NodeGrid *)igi_ptr((uintptr_t)(igi_guest_ptr(node)));
    }
    node = next_node;
    next_node = *((uint32_t *)igi_ptr((uintptr_t)(node)));
  }
  return (NodeGrid *)0;
}
