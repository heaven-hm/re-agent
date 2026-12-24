/*
 * Project I.G.I. (2000) - decompiled function 004F9B80
 *
 * Name      : Graph_AddLink
 * Module    : graph
 * Signature : GraphLink * Graph_AddLink(Graph * graph, int intValue, int intValue2, int intValue3)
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

GraphLink * Graph_AddLink(Graph * graph, int intValue, int intValue2, int intValue3)
{
  rt_native_method_enter(0x004F9B80u, "Graph_AddLink", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graph))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)(intValue3));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graph)))));
  uint32_t valueA = (uint32_t)(intValue);
  uint32_t valueB = (uint32_t)(intValue2);
  uint32_t cost = (uint32_t)(intValue3);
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
  List_AddTail(((List *)igi_ptr((uintptr_t)((group + 0x70)))), ((Node *)igi_ptr((uintptr_t)((alloc)))));
  node = Graph_GetNode(((Graph *)igi_ptr((uintptr_t)((((Graph *)igi_ptr((uintptr_t)((group)))))))), (int)((int)(alloc[2])));
  GraphNode_AddLink(((GraphNode *)igi_ptr((uintptr_t)((((GraphNode *)igi_ptr((uintptr_t)((node)))))))), ((GraphLink *)igi_ptr((uintptr_t)(((GraphLink *)0)))));
  node = Graph_GetNode(((Graph *)igi_ptr((uintptr_t)((((Graph *)igi_ptr((uintptr_t)((group)))))))), (int)((int)(alloc[3])));
  GraphNode_AddLink(((GraphNode *)igi_ptr((uintptr_t)((((GraphNode *)igi_ptr((uintptr_t)((node)))))))), ((GraphLink *)igi_ptr((uintptr_t)(((GraphLink *)0)))));
  *((int32_t *)igi_ptr((uintptr_t)((group + 0x60)))) = *((int32_t *)igi_ptr((uintptr_t)((group + 0x60)))) + 1;
  return ((GraphLink *)igi_ptr((uintptr_t)((alloc))));

}
