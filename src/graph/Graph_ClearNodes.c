/*
 * Project I.G.I. (2000) - decompiled function 004F96E0
 *
 * Name      : Graph_ClearNodes
 * Module    : graph
 * Signature : void Graph_ClearNodes(Graph * graph, int count)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"
#include "../us_guest_types.h"

void Graph_ClearNodes(Graph * graph, int count)
{
  GuestGraph *self = (GuestGraph *)igi_ptr((uintptr_t)(graph));

  if (self->nodes != 0) {
    int32_t nodeSize = Graph_GetNodeSize((Graph *)self);
    uint8_t *nodes = (uint8_t *)igi_ptr(self->nodes);

    for (int32_t index = 0; index < count; index++) {
      *(int32_t *)(nodes + (uint32_t)index * (uint32_t)nodeSize) = -1;
    }
  }
  return;

}
