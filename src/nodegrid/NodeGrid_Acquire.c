/*
 * Project I.G.I. (2000) - decompiled function 00452C60
 *
 * Name      : NodeGrid_Acquire
 * Module    : nodegrid
 * Signature : int32_t * NodeGrid_Acquire(int32_t graph, int32_t nodeId, uint32_t coordX, uint32_t coordY)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

int32_t * NodeGrid_Acquire(int32_t graph, int32_t nodeId, uint32_t coordX, uint32_t coordY)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t node;
  int32_t localVar_8;

  ptrVal2 = (int32_t *)NodeGrid_Find(*(uint32_t *)(graph + 0x50),nodeId);
  ptrVal1 = globalData_0058a9e8;
  if (ptrVal2 != (int32_t *)0x0) {
label_00452cf9:
    ptrVal2[4] = ptrVal2[4] + 1;
    NodeGrid_Stamp(ptrVal2,coordX,coordY,1);
    return ptrVal2;
  }
  if ((*(uint32_t *)igi_ptr((uintptr_t)globalData_0058a9e8)) != 0) {
    List_Remove(globalData_0058a9e8);
    ptrVal1[1] = 0;
    *ptrVal1 = 0;
    List_AddTail(&globalData_0057d768,ptrVal1);
    node = Graph_GetNode(graph,nodeId);
    ptrVal1[4] = 0;
    ptrVal1[2] = *(int32_t *)(graph + 0x50);
    ptrVal1[3] = nodeId;
    localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(node + 0x28) * 0.5);
    ptrVal1[5] = localVar_8;
    localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(node + 0x28) * 0.5);
    ptrVal1[6] = localVar_8;
    ptrVal2 = ptrVal1;
    if (ptrVal1 != (int32_t *)0x0) goto label_00452cf9;
  }
  return (int32_t *)0x0;
}
