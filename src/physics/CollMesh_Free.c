/*
 * Project I.G.I. (2000) - decompiled function 004CFBB0
 *
 * Name      : CollMesh_Free
 * Module    : physics
 * Signature : uint32_t CollMesh_Free(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t CollMesh_Free(int32_t arg1)
{
  Resource_Flush(*(uint32_t *)(arg1 + 0x10));
  List_Remove(arg1);
  Mem_Free(arg1);
  return;
}
