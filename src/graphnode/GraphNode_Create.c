/*
 * Project I.G.I. (2000) - decompiled function 00518870
 *
 * Name      : GraphNode_Create
 * Module    : graphnode
 * Signature : void GraphNode_Create(GraphNodeTask * graphNodeTask, int * intPtr)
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

void GraphNode_Create(GraphNodeTask * graphNodeTask, int * intPtr)
{
  rt_native_method_enter(0x00518870u, "GraphNode_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNodeTask))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  int32_t num = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNodeTask)))));
  uint32_t * itemId = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  *((uint32_t *)igi_ptr((uintptr_t)((num + 0x38)))) = *itemId;
  *((uint32_t *)igi_ptr((uintptr_t)((num + 0x44)))) = globalData_00a44344;
  *((uint8_t *)igi_ptr((uintptr_t)((num + 0x3c)))) = 0;
  return;

}
