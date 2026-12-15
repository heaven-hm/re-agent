/*
 * Project I.G.I. (2000) - decompiled function 005188B0
 *
 * Name      : GraphNode_GetParamTable
 * Module    : graphnode
 * Signature : uint32_t GraphNode_GetParamTable(uint32_t num, uint32_t * out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

uint32_t GraphNode_GetParamTable(uint32_t num, uint32_t * out)
{
  *out = globalData_00a801fc;
  return 0;
}
