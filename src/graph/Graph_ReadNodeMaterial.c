/*
 * Project I.G.I. (2000) - decompiled function 004FAFE0
 *
 * Name      : Graph_ReadNodeMaterial
 * Module    : graph
 * Signature : void Graph_ReadNodeMaterial(GraphStreamValue * graphStreamValue)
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

void Graph_ReadNodeMaterial(GraphStreamValue * graphStreamValue)
{
  uint32_t vector = (uint32_t)igi_guest_addr((const void *)(graphStreamValue));
  int32_t localVar_4;

  localVar_4 = -1;
  GraphStream_ReadValue((GraphStreamValue *)(uintptr_t)(vector), (void *)(uintptr_t)(&localVar_4), (int)(0));
  if (localVar_4 == -1) {
    globalData_00a77398 = 0;
    return;
  }
  globalData_00a77398 = Terrain_GetMaterial((Terrain *)(uintptr_t)(globalData_00a44344), (int)(localVar_4));
  return;

}
