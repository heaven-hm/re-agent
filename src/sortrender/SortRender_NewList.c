/*
 * Project I.G.I. (2000) - decompiled function 004B7330
 *
 * Name      : SortRender_NewList
 * Module    : sortrender
 * Signature : SortList * SortRender_NewList(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

SortList * SortRender_NewList(int intValue)
{
  int32_t capacity = (int32_t)(intValue);
  uint32_t * alloc;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(capacity * 0xc + 8,4))));
  alloc[1] = capacity;
  *alloc = 0;
  return ((SortList *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}
