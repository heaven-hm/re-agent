/*
 * Project I.G.I. (2000) - decompiled function 00453040
 *
 * Name      : NodeGrid_GetSize
 * Module    : nodegrid
 * Signature : void NodeGrid_GetSize(int * intPtr, int * intPtr2, Graph * graph2, int intValue)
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

void NodeGrid_GetSize(int * intPtr, int * intPtr2, Graph * graph2, int intValue)
{
  rt_native_method_enter(0x00453040u, "NodeGrid_GetSize", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(graph2)), (uint64_t)(uint32_t)(intValue));
  uint32_t * weight = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t * handle = (uint32_t *)igi_ptr((uintptr_t)(intPtr2));
  uint32_t graph = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graph2)))));
  uint32_t nodeId = (uint32_t)(intValue);
  int32_t node;
  uint32_t localVar_8;

  *weight = 0;
  *handle = 0;
  node = Graph_GetNode(((Graph *)igi_ptr((uintptr_t)((graph)))), (int)(nodeId));
  localVar_8 = (uint32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((node + 0x28))))) * 0.5);
  *weight = localVar_8;
  localVar_8 = (uint32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((node + 0x28))))) * 0.5);
  *handle = localVar_8;
  return;

}
