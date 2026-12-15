/*
 * Project I.G.I. (2000) - decompiled function 00517840
 *
 * Name      : Iff_Free
 * Module    : iff
 * Signature : void Iff_Free(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

void Iff_Free(uint32_t *parameter1)
{
  uint32_t *unsignedPointer1;

  while (parameter1 != (uint32_t *)0x0) {
    if (parameter1[2] != 0) {
      Iff_Free(parameter1[2]);
    }
    if (parameter1[3] != 0) {
      Mem_Free(parameter1[7]);
      parameter1[7] = 0;
    }
    unsignedPointer1 = (uint32_t *)*parameter1;
    Mem_Free(parameter1);
    parameter1 = unsignedPointer1;
  }
  return;
}
