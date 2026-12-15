/*
 * Project I.G.I. (2000) - decompiled function 004CFBB0
 *
 * Name      : CollMesh_Free
 * Module    : physics
 * Signature : void CollMesh_Free(int32_t parameter1)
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

void CollMesh_Free(int32_t parameter1)
{
  Resource_Flush(*(uint32_t *)(parameter1 + 0x10));
  List_Remove(parameter1);
  Mem_Free(parameter1);
  return;
}
