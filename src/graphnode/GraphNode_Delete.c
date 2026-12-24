/*
 * Project I.G.I. (2000) - decompiled function 005188D0
 *
 * Name      : GraphNode_Delete
 * Module    : graphnode
 * Signature : void GraphNode_Delete(GraphNodeTask * graphNodeTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

void GraphNode_Delete(GraphNodeTask * graphNodeTask)
{
  rt_native_method_enter(0x005188D0u, "GraphNode_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNodeTask))))));
  int32_t num = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphNodeTask)))));
  int32_t * text_slot;
  int32_t text_count;

  if (*((char *)igi_ptr((uintptr_t)((num + 0x3c)))) != '\0') {
    text_slot = ((int32_t *)igi_ptr((uintptr_t)((num + 0x4c))));
    text_count = 3;
    do {
      if (*text_slot != 0) {
        Text_Free(((Text *)igi_ptr((uintptr_t)((*text_slot)))));
      }
      text_slot = text_slot + 1;
      text_count = text_count + -1;
    } while (text_count != 0);
  }
  return;

}
