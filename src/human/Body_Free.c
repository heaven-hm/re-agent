/*
 * Project I.G.I. (2000) - decompiled function 004EC630
 *
 * Name      : Body_Free
 * Module    : human
 * Signature : void Body_Free(Body * body)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_Free(Body * body)
{
  uint32_t * valueB = (uint32_t *)igi_ptr((uintptr_t)(body));
  int32_t intValue1;

  if (valueB[0x15] != 0) {
    Mem_Free((void *)(uintptr_t)(valueB[0x15]));
    valueB[0x15] = 0;
    for (intValue1 = 0x19; intValue1 != 0; intValue1 = intValue1 + -1) {
      *valueB = 0;
      valueB = valueB + 1;
    }
  }
  return;

}
