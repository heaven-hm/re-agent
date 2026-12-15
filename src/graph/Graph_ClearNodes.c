/*
 * Project I.G.I. (2000) - decompiled function 004F96E0
 *
 * Name      : Graph_ClearNodes
 * Module    : graph
 * Signature : void Graph_ClearNodes(int32_t parameter1,int32_t parameter2)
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

void Graph_ClearNodes(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if ((*(int32_t *)(parameter1 + 0x6c) != 0) && (integerValue1 = Script_UndefinedGraphnodeda(parameter1), 0 < parameter2)
     ) {
    integerValue2 = 0;
    do {
      *(uint32_t *)(integerValue2 + *(int32_t *)(parameter1 + 0x6c)) = 0xffffffff;
      integerValue2 = integerValue2 + integerValue1;
      parameter2 = parameter2 + -1;
    } while (parameter2 != 0);
  }
  return;
}
