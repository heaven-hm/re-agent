/*
 * Project I.G.I. (2000) - decompiled function 004CF300
 *
 * Name      : List_GetNth
 * Module    : list
 * Signature : Node * List_GetNth(List * list, int index)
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

Node * List_GetNth(List * list, int index)
{
  rt_native_method_enter(0x004CF300u, "List_GetNth", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((list))))), (uint64_t)(uint32_t)(index));
  int32_t list_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((list)))));
  int32_t wanted_index = (int32_t)index;
  uint32_t current_node = *((uint32_t *)igi_ptr((uintptr_t)(list_address)));
  uint32_t next_node = *((uint32_t *)igi_ptr((uintptr_t)(current_node)));
  if (next_node == 0) {
    return (Node *)0;
  }
  int32_t current_index = 0;
  while (current_index != wanted_index) {
    current_node = next_node;
    next_node = *((uint32_t *)igi_ptr((uintptr_t)(current_node)));
    current_index += 1;
    if (next_node == 0) {
      return (Node *)0;
    }
  }
  return (Node *)igi_ptr((uintptr_t)(igi_guest_ptr(current_node)));
}
