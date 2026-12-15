/*
 * Project I.G.I. (2000) - decompiled function 004CFB30
 *
 * Name      : Mesh_Free
 * Module    : render
 * Signature : uint32_t Mesh_Free(int32_t matrix)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Mesh_Free(int32_t matrix)
{
  int32_t unloadMethod;
  uint32_t localVar_8;
  uint32_t localVar_4;

  if (*(int32_t *)(matrix + 0x10) != 0) {
    Mem_Free(*(uint32_t *)(matrix + 0x14));
    *(uint32_t *)(matrix + 0x14) = 0;
  }
  localVar_8 = *(uint32_t *)(matrix + 0xc);
  localVar_4 = *(uint32_t *)(matrix + 8);
  unloadMethod = Model_GetUnloadMethod();
  if ((&globalData_00a94e84)[unloadMethod] != 0) {
    unloadMethod = Model_GetUnloadMethod();
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[unloadMethod]))(&localVar_8);
  }
  Resource_Flush(*(uint32_t *)(matrix + 8));
  List_Remove(matrix);
  Mem_Free(matrix);
  return 0;
}
