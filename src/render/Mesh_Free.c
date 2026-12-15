/*
 * Project I.G.I. (2000) - decompiled function 004CFB30
 *
 * Name      : Mesh_Free
 * Module    : render
 * Signature : void Mesh_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh_Free(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t localValue_8;
  uint32_t localValue_4;

  if (*(int32_t *)(parameter1 + 0x10) != 0) {
    Mem_Free(*(uint32_t *)(parameter1 + 0x14));
    *(uint32_t *)(parameter1 + 0x14) = 0;
  }
  localValue_8 = *(uint32_t *)(parameter1 + 0xc);
  localValue_4 = *(uint32_t *)(parameter1 + 8);
  integerValue1 = Model_GetUnloadMethod();
  if ((&globalData_00a94e84)[integerValue1] != 0) {
    integerValue1 = Model_GetUnloadMethod();
    (*(CodePointer *)(&globalData_00a94e84)[integerValue1])(&localValue_8);
  }
  Resource_Flush(*(uint32_t *)(parameter1 + 8));
  List_Remove(parameter1);
  Mem_Free(parameter1);
  return;
}
