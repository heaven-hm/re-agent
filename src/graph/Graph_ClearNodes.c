/*
 * Project I.G.I. (2000) - decompiled function 004F96E0
 *
 * Name      : Graph_ClearNodes
 * Module    : graph
 * Signature : void Graph_ClearNodes(Graph * g, int arg2)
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

void Graph_ClearNodes(Graph * g, int arg2)
{
  rt_native_method_enter(0x004F96E0u, "Graph_ClearNodes", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)), (uint64_t)(uint32_t)(arg2));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  int32_t count = (int32_t)(arg2);
  int32_t intValue1;
  int32_t intValue2;

  if ((*((int32_t *)igi_ptr((uintptr_t)((group + 0x6c)))) != 0) && (intValue1 = Graph_GetNodeSize(((Graph *)igi_ptr((uintptr_t)((group))))), 0 < count)
     ) {
    intValue2 = 0;
    do {
      *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + *((int32_t *)igi_ptr((uintptr_t)((group + 0x6c)))))))) = 0xffffffff;
      intValue2 = intValue2 + intValue1;
      count = count + -1;
    } while (count != 0);
  }
  return;

}
