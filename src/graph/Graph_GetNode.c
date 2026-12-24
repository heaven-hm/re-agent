/*
 * Project I.G.I. (2000) - decompiled function 004F9720
 *
 * Name      : Graph_GetNode
 * Module    : graph
 * Signature : GraphNode * Graph_GetNode(Graph * graph, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"
#include "../us_guest_types.h"

GraphNode * Graph_GetNode(Graph * graph, int intValue)
{
  rt_native_method_enter(0x004F9720u, "Graph_GetNode", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graph))))), (uint64_t)(uint32_t)(intValue));
  GuestGraph *self = (GuestGraph *)igi_ptr((uintptr_t)(graph));

  if (self->nodes == 0 || self->capacity <= intValue || intValue < 0 || intValue == -1) {
    return (GraphNode *)0;
  }

  int32_t nodeSize = Graph_GetNodeSize(((Graph *)igi_ptr((uintptr_t)(self))));
  uint8_t *nodes = (uint8_t *)igi_ptr(self->nodes);
  int32_t *node = ((int32_t *)igi_ptr((uintptr_t)((nodes + (uint32_t)intValue * (uint32_t)nodeSize))));

  if (*node == -1) {
    return (GraphNode *)0;
  }
  return ((GraphNode *)igi_ptr((uintptr_t)(node)));

}
