/*
 * Project I.G.I. (2000) - decompiled function 005233A0
 *
 * Name      : Hemicube_Free
 * Module    : misc
 * Signature : void Hemicube_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Hemicube_Free(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  Mem_Free(*(uint32_t *)(parameter1 + 0x34));
  *(uint32_t *)(parameter1 + 0x34) = 0;
  Mem_Free(*(uint32_t *)(parameter1 + 0x30));
  *(uint32_t *)(parameter1 + 0x30) = 0;
  Mem_Free(*(uint32_t *)(parameter1 + 0x1c));
  *(uint32_t *)(parameter1 + 0x1c) = 0;
  Mem_Free(*(uint32_t *)(parameter1 + 8));
  *(uint32_t *)(parameter1 + 8) = 0;
  unsignedPointer2 = (uint32_t *)(parameter1 + 0xc);
  integerValue1 = 4;
  do {
    Mem_Free(unsignedPointer2[5]);
    unsignedPointer2[5] = 0;
    Mem_Free(*unsignedPointer2);
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
    integerValue1 = integerValue1 + -1;
  } while (integerValue1 != 0);
  Mem_Free(parameter1);
  return;
}
