/*
 * Project I.G.I. (2000) - decompiled function 004FAF50
 *
 * Name      : Graph_ReadNodeID
 * Module    : graph
 * Signature : uint32_t Graph_ReadNodeID(int32_t arg1)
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

uint32_t Graph_ReadNodeID(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  uPtr2 = &globalData_00a77260;
  for (iVal1 = 0x90; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  *(uint32_t *)(arg1 + 8) = 0;
  GraphStream_ReadValue(arg1,&globalData_00a77260,0);
  return;
}
