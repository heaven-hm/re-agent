/*
 * Project I.G.I. (2000) - decompiled function 004F9B80
 *
 * Name      : Graph_AddLink
 * Module    : graph
 * Signature : uint32_t * Graph_AddLink(int32_t group, uint32_t valueA, uint32_t valueB, uint32_t cost)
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

uint32_t * Graph_AddLink(int32_t group, uint32_t valueA, uint32_t valueB, uint32_t cost)
{
  uint32_t * alloc;
  uint32_t node;

  Mem_PushMode(1);
  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x18,4))));
  Mem_PopMode();
  alloc[2] = valueA;
  alloc[3] = valueB;
  alloc[4] = cost;
  alloc[5] = group;
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail(group + 0x70,alloc);
  node = Graph_GetNode(group,alloc[2],alloc);
  GraphNode_AddLink(node);
  node = Graph_GetNode(group,alloc[3],alloc);
  GraphNode_AddLink(node);
  *((int32_t *)igi_ptr((uintptr_t)((group + 0x60)))) = *((int32_t *)igi_ptr((uintptr_t)((group + 0x60)))) + 1;
  return alloc;
}
