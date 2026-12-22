/*
 * Project I.G.I. (2000) - decompiled function 004CF300
 *
 * Name      : List_GetNth
 * Module    : list
 * Signature : Node * List_GetNth(List * list2, int intValue)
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

Node * List_GetNth(List * list2, int intValue)
{
  uint32_t * list = (uint32_t *)igi_ptr((uintptr_t)(list2));
  int32_t num = (int32_t)(intValue);
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;

  intValue3 = 0;
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(*list)));
  uintPtr2 = *((uint32_t **)igi_ptr((uintptr_t)(*list)));
  while( true ) {
    if (uintPtr2 == (uint32_t *)0x0) {
      return (Node *)((uint32_t *)0x0);
    }
    if (intValue3 == num) break;
    intValue3 = intValue3 + 1;
    uintPtr1 = uintPtr2;
    uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)));
  }
  return (Node *)(uintPtr1);

}
