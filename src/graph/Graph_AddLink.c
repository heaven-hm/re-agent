/*
 * Project I.G.I. (2000) - decompiled function 004F9B80
 *
 * Name      : Graph_AddLink
 * Module    : graph
 * Signature : uint32_t * Graph_AddLink(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t * Graph_AddLink(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint32_t * uPtr1;
  uint32_t uVal2;

  Mem_PushMode(1);
  uPtr1 = (uint32_t *)Mem_Alloc(0x18,4);
  Mem_PopMode();
  uPtr1[2] = arg2;
  uPtr1[3] = arg3;
  uPtr1[4] = arg4;
  uPtr1[5] = arg1;
  uPtr1[1] = 0;
  *uPtr1 = 0;
  List_AddTail(arg1 + 0x70,uPtr1);
  uVal2 = Graph_GetNode(arg1,uPtr1[2],uPtr1);
  GraphNode_AddLink(uVal2);
  uVal2 = Graph_GetNode(arg1,uPtr1[3],uPtr1);
  GraphNode_AddLink(uVal2);
  *(int32_t *)(arg1 + 0x60) = *(int32_t *)(arg1 + 0x60) + 1;
  return uPtr1;
}
