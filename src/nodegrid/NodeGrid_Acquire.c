/*
 * Project I.G.I. (2000) - decompiled function 00452C60
 *
 * Name      : NodeGrid_Acquire
 * Module    : nodegrid
 * Signature : NodeGrid * NodeGrid_Acquire(Graph * graph2, int intValue, int intValue2, int intValue3)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

NodeGrid * NodeGrid_Acquire(Graph * graph2, int intValue, int intValue2, int intValue3)
{
  int32_t graph = (int32_t)igi_guest_addr((const void *)(graph2));
  int32_t nodeId = (int32_t)(intValue);
  uint32_t coordX = (uint32_t)(intValue2);
  uint32_t coordY = (uint32_t)(intValue3);
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t node;
  int32_t localVar_8;

  ptrVal2 = (int32_t *)NodeGrid_Find((int)(*(uint32_t *)(graph + 0x50)), (int)(nodeId));
  uint32_t * nodeRootSlot = &globalData_0058a9e8;
  ptrVal1 = (int32_t *)igi_ptr((uintptr_t)(*nodeRootSlot));
  if (ptrVal2 != (int32_t *)0x0) {
label_00452cf9:
    ptrVal2[4] = ptrVal2[4] + 1;
    NodeGrid_Stamp((NodeGrid *)(uintptr_t)(ptrVal2), (int)(coordX), (int)(coordY), (char)(1));
    return (NodeGrid *)(ptrVal2);
  }
  if (*ptrVal1 != 0) {
    List_Remove((Node *)(uintptr_t)(ptrVal1));
    ptrVal1[1] = 0;
    *ptrVal1 = 0;
    List_AddTail((List *)(uintptr_t)(&globalData_0057d768), (Node *)(uintptr_t)(ptrVal1));
    node = Graph_GetNode((Graph *)(uintptr_t)(graph), (int)(nodeId));
    ptrVal1[4] = 0;
    ptrVal1[2] = *(int32_t *)(graph + 0x50);
    ptrVal1[3] = nodeId;
    localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*(uint32_t *)(node + 0x28)) * 0.5);
    ptrVal1[5] = localVar_8;
    localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*(uint32_t *)(node + 0x28)) * 0.5);
    ptrVal1[6] = localVar_8;
    ptrVal2 = ptrVal1;
    if (ptrVal1 != (int32_t *)0x0) goto label_00452cf9;
  }
  return (NodeGrid *)((int32_t *)0x0);

}
