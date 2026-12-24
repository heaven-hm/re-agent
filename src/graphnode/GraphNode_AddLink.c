/*
 * Project I.G.I. (2000) - decompiled function 004F9C10
 *
 * Name      : GraphNode_AddLink
 * Module    : graphnode
 * Signature : void GraphNode_AddLink(GraphNode * graphNode, GraphLink * graphLink)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

void GraphNode_AddLink(GraphNode * graphNode, GraphLink * graphLink)
{
  rt_native_method_enter(0x004F9C10u, "GraphNode_AddLink", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNode))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphLink))))));
  int32_t node = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNode)))));
  uint32_t link = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphLink)))));
  int32_t slot_index;
  int32_t * link_slot;

  slot_index = 0;
  link_slot = ((int32_t *)igi_ptr((uintptr_t)((node + 0x13c))));
  do {
    if (*link_slot == 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((node + 0x13c + slot_index * 4)))) = link;
      return;
    }
    slot_index = slot_index + 1;
    link_slot = link_slot + 1;
  } while (slot_index < 0x40);
  Warning_Show(((const char *)igi_ptr((uintptr_t)((string_GRAPHNODE_LINKLIMIT_REACHED_0054e3c8)))));
  return;

}
