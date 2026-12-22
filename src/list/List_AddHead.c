/*
 * Project I.G.I. (2000) - decompiled function 004AF910
 *
 * Name      : List_AddHead
 * Module    : list
 * Signature : void List_AddHead(List * list2, Node * node2)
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

void List_AddHead(List * list2, Node * node2)
{
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(list2));
  int32_t * node = (int32_t *)igi_ptr((uintptr_t)(node2));
  int32_t intValue1;

  intValue1 = *list;
  node[1] = (int32_t)list;
  *node = intValue1;
  *((int32_t **)igi_ptr((uintptr_t)((*list + 4)))) = node;
  *list = (int32_t)node;
  return;

}
