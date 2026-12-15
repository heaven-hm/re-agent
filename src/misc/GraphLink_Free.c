/*
 * Project I.G.I. (2000) - decompiled function 004F9C50
 *
 * Name      : GraphLink_Free
 * Module    : misc
 * Signature : uint32_t GraphLink_Free(int32_t arg1)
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

uint32_t GraphLink_Free(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;

  uVal2 = Graph_GetNode(*(uint32_t *)(arg1 + 0x14),*(uint32_t *)(arg1 + 8),arg1);
  GraphNode_RemoveLink(uVal2);
  uVal2 = Graph_GetNode(*(uint32_t *)(arg1 + 0x14),*(uint32_t *)(arg1 + 0xc),arg1);
  GraphNode_RemoveLink(uVal2);
  ptrVal1 = (int32_t *)(*(int32_t *)(arg1 + 0x14) + 0x60);
  *ptrVal1 = *ptrVal1 + -1;
  List_Remove(arg1);
  Mem_Free(arg1);
  return;
}
