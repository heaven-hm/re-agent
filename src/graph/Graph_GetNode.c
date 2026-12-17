/*
 * Project I.G.I. (2000) - decompiled function 004F9720
 *
 * Name      : Graph_GetNode
 * Module    : graph
 * Signature : GraphNode * Graph_GetNode(Graph * g, int id)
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

GraphNode * Graph_GetNode(Graph * g, int id)
{
  rt_native_method_enter(0x004F9720u, "Graph_GetNode", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)), (uint64_t)(uint32_t)(id));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  int32_t itemId = (int32_t)(id);
  int32_t nodeSize;
  int32_t * ptrVal2;

  if ((((*((int32_t *)igi_ptr((uintptr_t)((group + 0x6c)))) == 0) || (*((int32_t *)igi_ptr((uintptr_t)((group + 0x58)))) <= itemId)) || (itemId < 0))
     || (itemId == -1)) {
    return ((GraphNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
  }
  nodeSize = Graph_GetNodeSize(((Graph *)igi_ptr((uintptr_t)((group)))));
  ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)((nodeSize * itemId + *((int32_t *)igi_ptr((uintptr_t)((group + 0x6c))))))));
  return ((GraphNode *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(-(uint32_t)(*ptrVal2 != -1) & (uint32_t)ptrVal2)))));

}
