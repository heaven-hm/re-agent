/*
 * Project I.G.I. (2000) - decompiled function 004FB030
 *
 * Name      : Graph_ReadNodeCriteria
 * Module    : graph
 * Signature : void Graph_ReadNodeCriteria(int32_t parameter1)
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

void Graph_ReadNodeCriteria(int32_t parameter1)
{
  uint32_t unsignedValue1;

  GraphStream_ReadValue(parameter1,&globalData_00a77294,0x100);
  unsignedValue1 = Script_GraphnodeIdAlreadyUs
                    (*(uint32_t *)(parameter1 + 4),globalData_00a77260,&globalData_00a77268,globalData_00a77280,
                     globalData_00a77284,globalData_00a77398,&globalData_00a77294,0);
  *(uint32_t *)(parameter1 + 8) = unsignedValue1;
  return;
}
