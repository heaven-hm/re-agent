/*
 * Project I.G.I. (2000) - decompiled function 004F9720
 *
 * Name      : Graph_GetNode
 * Module    : graph
 * Signature : uint32_t Graph_GetNode(int32_t parameter1,int32_t parameter2)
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

uint32_t Graph_GetNode(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  if ((((*(int32_t *)(parameter1 + 0x6c) == 0) || (*(int32_t *)(parameter1 + 0x58) <= parameter2)) || (parameter2 < 0))
     || (parameter2 == -1)) {
    return 0;
  }
  integerValue1 = Script_UndefinedGraphnodeda(parameter1);
  pointerValue2 = (int32_t *)(integerValue1 * parameter2 + *(int32_t *)(parameter1 + 0x6c));
  return -(uint32_t)(*pointerValue2 != -1) & (uint32_t)pointerValue2;
}
