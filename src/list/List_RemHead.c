/*
 * Project I.G.I. (2000) - decompiled function 004AF930
 *
 * Name      : List_RemHead
 * Module    : list
 * Signature : Node * List_RemHead(List * list)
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

Node * List_RemHead(List * list)
{
  int32_t * list_ptr = (int32_t *)igi_ptr((uintptr_t)(list));
  int32_t * first_node;
  int32_t next_node;

  first_node = ((int32_t *)igi_ptr((uintptr_t)(*list_ptr)));
  if (first_node == list_ptr + 1) {
    return (Node *)((int32_t *)0x0);
  }
  next_node = *first_node;
  *list_ptr = next_node;
  *((int32_t **)igi_ptr((uintptr_t)((next_node + 4)))) = list_ptr;
  first_node[1] = 0;
  *first_node = 0;
  return (Node *)(first_node);

}
