/*
 * Project I.G.I. (2000) - decompiled function 004FB080
 *
 * Name      : Graph_ReadLinkID1
 * Module    : graph
 * Signature : void Graph_ReadLinkID1(GraphStreamValue * graphStreamValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_ReadLinkID1(GraphStreamValue * graphStreamValue)
{
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStreamValue)))));
  globalData_00a77258 = 0xffffffff;
  globalData_00a77254 = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0xc)))) = 0;
  GraphStream_ReadValue(((GraphStreamValue *)igi_ptr((uintptr_t)((vector)))), ((void *)igi_ptr((uintptr_t)((&globalData_00a77258)))), (int)(0));
  return;

}
