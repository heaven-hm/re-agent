/*
 * Project I.G.I. (2000) - decompiled function 004AF960
 *
 * Name      : List_Remove
 * Module    : list
 * Signature : void List_Remove(Node * node2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "list.h"

void List_Remove(Node * node2)
{
  rt_native_method_enter(0x004AF960u, "List_Remove", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(node2)));
  int32_t * node = (int32_t *)igi_ptr((uintptr_t)(node2));
  *((int32_t *)igi_ptr((uintptr_t)(node[1]))) = *node;
  *((int32_t *)igi_ptr((uintptr_t)((*node + 4)))) = node[1];
  node[1] = 0;
  *node = 0;
  return;

}
