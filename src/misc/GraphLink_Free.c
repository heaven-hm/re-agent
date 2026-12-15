/*
 * Project I.G.I. (2000) - decompiled function 004F9C50
 *
 * Name      : GraphLink_Free
 * Module    : misc
 * Signature : void GraphLink_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GraphLink_Free(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;

  unsignedValue2 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x14),*(uint32_t *)(parameter1 + 8),parameter1);
  GraphNode_RemoveLink(unsignedValue2);
  unsignedValue2 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x14),*(uint32_t *)(parameter1 + 0xc),parameter1);
  GraphNode_RemoveLink(unsignedValue2);
  pointerValue1 = (int32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x60);
  *pointerValue1 = *pointerValue1 + -1;
  List_Remove(parameter1);
  Mem_Free(parameter1);
  return;
}
