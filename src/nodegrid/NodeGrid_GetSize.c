/*
 * Project I.G.I. (2000) - decompiled function 00453040
 *
 * Name      : NodeGrid_GetSize
 * Module    : nodegrid
 * Signature : uint32_t NodeGrid_GetSize(uint32_t * weight, uint32_t * handle, uint32_t graph, uint32_t nodeId)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

uint32_t NodeGrid_GetSize(uint32_t * weight, uint32_t * handle, uint32_t graph, uint32_t nodeId)
{
  int32_t node;
  uint32_t localVar_8;

  *weight = 0;
  *handle = 0;
  node = Graph_GetNode(graph,nodeId);
  localVar_8 = (uint32_t)(int64_t)ROUND(*(float *)(node + 0x28) * 0.5);
  *weight = localVar_8;
  localVar_8 = (uint32_t)(int64_t)ROUND(*(float *)(node + 0x28) * 0.5);
  *handle = localVar_8;
  return 0;
}
