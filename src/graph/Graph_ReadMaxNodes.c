/*
 * Project I.G.I. (2000) - decompiled function 004FAEE0
 *
 * Name      : Graph_ReadMaxNodes
 * Module    : graph
 * Signature : void Graph_ReadMaxNodes(int32_t parameter1)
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

void Graph_ReadMaxNodes(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  integerValue2 = parameter1;
  integerValue1 = *(int32_t *)(parameter1 + 4);
  parameter1 = *(int32_t *)(integerValue1 + 0x58);
  if (*(int32_t *)(integerValue1 + 0x6c) != 0) {
    Mem_Free(*(int32_t *)(integerValue1 + 0x6c));
    *(uint32_t *)(integerValue1 + 0x6c) = 0;
  }
  GraphStream_ReadValue(integerValue2,&parameter1,0);
  integerValue2 = Script_UndefinedGraphnodeda(integerValue1);
  unsignedValue3 = Mem_Alloc(integerValue2 * parameter1,4);
  *(uint32_t *)(integerValue1 + 0x6c) = unsignedValue3;
  Graph_ClearNodes(integerValue1,parameter1);
  *(int32_t *)(integerValue1 + 0x58) = parameter1;
  return;
}
