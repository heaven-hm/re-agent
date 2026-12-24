/*
 * Project I.G.I. (2000) - decompiled function 004F9CA0
 *
 * Name      : GraphNode_RemoveLink
 * Module    : graphnode
 * Signature : void GraphNode_RemoveLink(GraphNode * graphNode, GraphLink * graphLink)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

void GraphNode_RemoveLink(GraphNode * graphNode, GraphLink * graphLink)
{
  rt_native_method_enter(0x004F9CA0u, "GraphNode_RemoveLink", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNode))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphLink))))));
  int32_t node = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNode)))));
  int32_t link = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphLink)))));
  int32_t slot_index;
  int32_t * link_slot;

  slot_index = 0;
  link_slot = ((int32_t *)igi_ptr((uintptr_t)((node + 0x13c))));
  do {
    if (*link_slot == link) {
      *((uint32_t *)igi_ptr((uintptr_t)((node + 0x13c + slot_index * 4)))) = 0;
      return;
    }
    slot_index = slot_index + 1;
    link_slot = link_slot + 1;
  } while (slot_index < 0x40);
  return;

}
