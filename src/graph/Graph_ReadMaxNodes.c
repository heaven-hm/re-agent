/*
 * Project I.G.I. (2000) - decompiled function 004FAEE0
 *
 * Name      : Graph_ReadMaxNodes
 * Module    : graph
 * Signature : void Graph_ReadMaxNodes(GraphStreamValue * graphStreamValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_ReadMaxNodes(GraphStreamValue * graphStreamValue)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(graphStreamValue));
  int32_t intValue1;
  int32_t nodeSize;
  uint32_t alloc;

  nodeSize = vector;
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((vector + 4))));
  vector = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x58))));
  if (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x6c)))) != 0) {
    Mem_Free((void *)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x6c))))));
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x6c)))) = 0;
  }
  GraphStream_ReadValue((GraphStreamValue *)(uintptr_t)(nodeSize), (void *)(uintptr_t)(&vector), (int)(0));
  nodeSize = Graph_GetNodeSize((Graph *)(uintptr_t)(intValue1));
  alloc = Mem_Alloc(nodeSize * vector,4);
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x6c)))) = alloc;
  Graph_ClearNodes((Graph *)(uintptr_t)(intValue1), (int)(vector));
  *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x58)))) = vector;
  return;

}
