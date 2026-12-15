/*
 * Project I.G.I. (2000) - decompiled function 004C0750
 *
 * Name      : QvmLex_Free
 * Module    : qtask
 * Signature : void QvmLex_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmLex_Free(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;

  unsignedPointer1 = *(uint32_t **)(parameter1 + 8);
  for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(parameter1 + 8); unsignedPointer2 != (uint32_t *)0x0;
      unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
    List_Remove(unsignedPointer1);
    Mem_Free(unsignedPointer1);
    unsignedPointer1 = unsignedPointer2;
  }
  return;
}
