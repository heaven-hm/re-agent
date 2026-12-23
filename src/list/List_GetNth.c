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
  uint32_t * list_ptr = (uint32_t *)igi_ptr((uintptr_t)(list));
  int32_t target_index = (int32_t)(index);
  uint32_t * previous_node;
  uint32_t * current_node;
  int32_t current_index;

  current_index = 0;
  previous_node = ((uint32_t *)igi_ptr((uintptr_t)(*list_ptr)));
  current_node = *((uint32_t **)igi_ptr((uintptr_t)(*list_ptr)));
  while( true ) {
    if (current_node == (uint32_t *)0x0) {
      return (Node *)((uint32_t *)0x0);
    }
    if (current_index == target_index) break;
    current_index = current_index + 1;
    previous_node = current_node;
    current_node = ((uint32_t *)igi_ptr((uintptr_t)(*current_node)));
  }
  return (Node *)(previous_node);

}
