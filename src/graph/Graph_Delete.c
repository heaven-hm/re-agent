/*
 * Project I.G.I. (2000) - decompiled function 004F9160
 *
 * Name      : Graph_Delete
 * Module    : graph
 * Signature : uint32_t Graph_Delete(int32_t group)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_Delete(int32_t group)
{
  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0x6c)))) != 0) {
    Mem_Free(*((int32_t *)igi_ptr((uintptr_t)((group + 0x6c)))));
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x6c)))) = 0;
  }
  return 0;
}
