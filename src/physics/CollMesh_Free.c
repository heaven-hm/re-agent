/*
 * Project I.G.I. (2000) - decompiled function 004CFBB0
 *
 * Name      : CollMesh_Free
 * Module    : physics
 * Signature : void CollMesh_Free(CollMeshRes * collMeshRes)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void CollMesh_Free(CollMeshRes * collMeshRes)
{
  rt_native_method_enter(0x004CFBB0u, "CollMesh_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((collMeshRes))))));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((collMeshRes)))));
  Resource_Flush(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x10)))))))));
  List_Remove(((Node *)igi_ptr((uintptr_t)((matrix)))));
  Mem_Free(((void *)igi_ptr((uintptr_t)((matrix)))));
  return;

}
