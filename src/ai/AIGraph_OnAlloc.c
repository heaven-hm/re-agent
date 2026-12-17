/*
 * Project I.G.I. (2000) - decompiled function 005093B0
 *
 * Name      : AIGraph_OnAlloc
 * Module    : ai
 * Signature : void AIGraph_OnAlloc(AIGraph * g)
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

void AIGraph_OnAlloc(AIGraph * g)
{
  rt_native_method_enter(0x005093B0u, "AIGraph_OnAlloc", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  AIGraph_AllocRoutes(((AIGraph *)igi_ptr((uintptr_t)((group)))));
  return;

}
