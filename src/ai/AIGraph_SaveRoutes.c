/*
 * Project I.G.I. (2000) - decompiled function 00509520
 *
 * Name      : AIGraph_SaveRoutes
 * Module    : ai
 * Signature : void AIGraph_SaveRoutes(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_SaveRoutes(int32_t parameter1,uint32_t *parameter2)
{
  if (*(int32_t *)(parameter1 + 0xb8) == 0) {
    AIGraph_AllocRoutes(parameter1);
  }
  GraphStream_WriteValue
            (*parameter2,string_RouteTable_0054e840,10,*(uint32_t *)(parameter1 + 0xb8),
             *(int32_t *)(parameter1 + 0x58) * *(int32_t *)(parameter1 + 0x58) * 8);
  return;
}
