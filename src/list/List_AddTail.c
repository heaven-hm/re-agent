/*
 * Project I.G.I. (2000) - decompiled function 004AF8F0
 *
 * Name      : List_AddTail
 * Module    : list
 * Signature : void List_AddTail(List * list, Node * node)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "list.h"

void List_AddTail(List * list, Node * node)
{
  rt_native_method_enter(0x004AF8F0u, "List_AddTail", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((list))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((node))))));
  int32_t list_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((list)))));
  int32_t node_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((node)))));
  uint32_t previous_tail = *((uint32_t *)igi_ptr((uintptr_t)((list_address + 8))));
  *((uint32_t *)igi_ptr((uintptr_t)((node_address + 4)))) = previous_tail;
  *((uint32_t *)igi_ptr((uintptr_t)(node_address))) = (uint32_t)(list_address + 4);
  *((uint32_t *)igi_ptr((uintptr_t)(previous_tail))) = (uint32_t)node_address;
  *((uint32_t *)igi_ptr((uintptr_t)((list_address + 8)))) = (uint32_t)node_address;
  return;
}
