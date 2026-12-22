/*
 * Project I.G.I. (2000) - decompiled function 004F9210
 *
 * Name      : Graph_GetType
 * Module    : graph
 * Signature : uint16_t Graph_GetType(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"
#include "../us_guest_types.h"

uint16_t Graph_GetType(void)
{
  rt_native_method_enter(0x004F9210u, "Graph_GetType", 0u);
  return *(uint16_t *)igi_ptr((uintptr_t)US_GRAPH_TYPE_ADDR);
}
