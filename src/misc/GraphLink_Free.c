/*
 * Project I.G.I. (2000) - decompiled function 004F9C50
 *
 * Name      : GraphLink_Free
 * Module    : misc
 * Signature : void GraphLink_Free(GraphLink * graphLink)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GraphLink_Free(GraphLink * graphLink)
{
  rt_native_method_enter(0x004F9C50u, "GraphLink_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphLink))))));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphLink)))));
  int32_t * ptrVal1;
  uint32_t node;

  node = Graph_GetNode(((Graph *)igi_ptr((uintptr_t)((((Graph *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((length + 0x14)))))))))))), (int)((int)(*((uint32_t *)igi_ptr((uintptr_t)((length + 8)))))));
  GraphNode_RemoveLink(((GraphNode *)igi_ptr((uintptr_t)((((GraphNode *)igi_ptr((uintptr_t)((node)))))))), ((GraphLink *)igi_ptr((uintptr_t)((graphLink)))));
  node = Graph_GetNode(((Graph *)igi_ptr((uintptr_t)((((Graph *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((length + 0x14)))))))))))), (int)((int)(*((uint32_t *)igi_ptr((uintptr_t)((length + 0xc)))))));
  GraphNode_RemoveLink(((GraphNode *)igi_ptr((uintptr_t)((((GraphNode *)igi_ptr((uintptr_t)((node)))))))), ((GraphLink *)igi_ptr((uintptr_t)((graphLink)))));
  ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((length + 0x14)))) + 0x60))));
  *ptrVal1 = *ptrVal1 + -1;
  List_Remove(((Node *)igi_ptr((uintptr_t)((length)))));
  Mem_Free(((void *)igi_ptr((uintptr_t)((length)))));
  return;

}
