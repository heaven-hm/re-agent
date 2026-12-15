/*
 * Project I.G.I. (2000) - decompiled function 00518870
 *
 * Name      : GraphNode_Create
 * Module    : graphnode
 * Signature : void GraphNode_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

void GraphNode_Create(int32_t parameter1,uint32_t *parameter2)
{
  *(uint32_t *)(parameter1 + 0x38) = *parameter2;
  *(uint32_t *)(parameter1 + 0x44) = globalData_00a44344;
  *(uint8_t *)(parameter1 + 0x3c) = 0;
  return;
}
