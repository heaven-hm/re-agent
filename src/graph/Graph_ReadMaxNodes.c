/*
 * Project I.G.I. (2000) - decompiled function 004FAEE0
 *
 * Name      : Graph_ReadMaxNodes
 * Module    : graph
 * Signature : uint32_t Graph_ReadMaxNodes(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_ReadMaxNodes(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;

  iVal2 = arg1;
  iVal1 = *(int32_t *)(arg1 + 4);
  arg1 = *(int32_t *)(iVal1 + 0x58);
  if (*(int32_t *)(iVal1 + 0x6c) != 0) {
    Mem_Free(*(int32_t *)(iVal1 + 0x6c));
    *(uint32_t *)(iVal1 + 0x6c) = 0;
  }
  GraphStream_ReadValue(iVal2,&arg1,0);
  iVal2 = Graph_GetNodeSize(iVal1);
  uVal3 = Mem_Alloc(iVal2 * arg1,4);
  *(uint32_t *)(iVal1 + 0x6c) = uVal3;
  Graph_ClearNodes(iVal1,arg1);
  *(int32_t *)(iVal1 + 0x58) = arg1;
  return;
}
