/*
 * Project I.G.I. (2000) - decompiled function 004F96E0
 *
 * Name      : Graph_ClearNodes
 * Module    : graph
 * Signature : uint32_t Graph_ClearNodes(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_ClearNodes(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;

  if ((*(int32_t *)(arg1 + 0x6c) != 0) && (iVal1 = Graph_GetNodeSize(arg1), 0 < arg2)
     ) {
    iVal2 = 0;
    do {
      *(uint32_t *)(iVal2 + *(int32_t *)(arg1 + 0x6c)) = 0xffffffff;
      iVal2 = iVal2 + iVal1;
      arg2 = arg2 + -1;
    } while (arg2 != 0);
  }
  return;
}
