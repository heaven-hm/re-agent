/*
 * Project I.G.I. (2000) - decompiled function 004FADB0
 *
 * Name      : Graph_PreDelete
 * Module    : graph
 * Signature : void Graph_PreDelete(Graph * graph)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_PreDelete(Graph * graph)
{
  rt_native_method_enter(0x004FADB0u, "Graph_PreDelete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graph)));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graph)))));
  uint32_t list_node = *(const uint32_t *)igi_ptr((uintptr_t)globalData_00a77248);
  uint32_t link_node = globalData_00a77248;
  uint32_t current;
  uint32_t task_reference;
  int32_t node_index;
  int32_t capacity;
  uint32_t node;
  uint32_t link_slot;
  int32_t link_index;
  uint32_t link;

  do {
    current = list_node;
    if (current == 0) break;
    task_reference = *(const uint32_t *)igi_ptr((uintptr_t)(link_node + 8));
    if ((task_reference != 0) &&
        (*(const int32_t *)igi_ptr((uintptr_t)task_reference) == (int32_t)group)) {
      TaskRef_Remove((Task **)igi_ptr((uintptr_t)task_reference));
      List_Remove((Node *)igi_ptr((uintptr_t)link_node));
      Mem_Free((void *)igi_ptr((uintptr_t)link_node));
      break;
    }
    list_node = *(const uint32_t *)igi_ptr((uintptr_t)current);
    link_node = current;
  } while (1);

  node_index = 0;
  capacity = *(const int32_t *)igi_ptr((uintptr_t)(group + 0x58));
  while (node_index < capacity) {
    node = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(Graph_GetNode(
        (Graph *)igi_ptr((uintptr_t)group), node_index)))));
    if (node != 0) {
      link_slot = node + 0x13c;
      link_index = 0x40;
      do {
        link = *(const uint32_t *)igi_ptr((uintptr_t)link_slot);
        if (link != 0) {
          GraphLink_Free((GraphLink *)igi_ptr((uintptr_t)link));
        }
        link_slot = link_slot + 4;
        link_index = link_index - 1;
      } while (link_index != 0);
    }
    node_index = node_index + 1;
  }
  return;
}
