/*
 * Project I.G.I. (2000) - decompiled function 004AF9B0
 *
 * Name      : List_Count
 * Module    : list
 * Signature : int List_Count(List * list)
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

int List_Count(List * list)
{
  rt_native_method_enter(0x004AF9B0u, "List_Count", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((list))))));
  int32_t * list_ptr = (int32_t *)igi_ptr((uintptr_t)(list));
  uint32_t first_node;
  int32_t node_address;
  int32_t node_count;

  first_node = (uint32_t)(*list_ptr);
  node_address = *((int32_t *)igi_ptr((uintptr_t)(first_node)));
  node_count = 0;
  while (node_address != 0) {
    node_address = *((int32_t *)igi_ptr((uintptr_t)((uint32_t)(node_address))));
    node_count = node_count + 1;
  }
  return node_count;

}
