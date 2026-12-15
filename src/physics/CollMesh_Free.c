/*
 * Project I.G.I. (2000) - decompiled function 004CFBB0
 *
 * Name      : CollMesh_Free
 * Module    : physics
 * Signature : uint32_t CollMesh_Free(int32_t matrix)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t CollMesh_Free(int32_t matrix)
{
  Resource_Flush(*((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x10)))));
  List_Remove(matrix);
  Mem_Free(matrix);
  return 0;
}
