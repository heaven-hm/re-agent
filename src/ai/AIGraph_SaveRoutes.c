/*
 * Project I.G.I. (2000) - decompiled function 00509520
 *
 * Name      : AIGraph_SaveRoutes
 * Module    : ai
 * Signature : uint32_t AIGraph_SaveRoutes(int32_t group, uint32_t * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_SaveRoutes(int32_t group, uint32_t * text)
{
  if (*(int32_t *)(group + 0xb8) == 0) {
    AIGraph_AllocRoutes(group);
  }
  GraphStream_WriteValue
            (*text,string_RouteTable_0054e840,10,*(uint32_t *)(group + 0xb8),
             *(int32_t *)(group + 0x58) * *(int32_t *)(group + 0x58) * 8);
  return 0;
}
