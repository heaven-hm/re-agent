/*
 * Project I.G.I. (2000) - decompiled function 005233A0
 *
 * Name      : Hemicube_Free
 * Module    : misc
 * Signature : uint32_t Hemicube_Free(int32_t arg1)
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

uint32_t Hemicube_Free(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  Mem_Free(*(uint32_t *)(arg1 + 0x34));
  *(uint32_t *)(arg1 + 0x34) = 0;
  Mem_Free(*(uint32_t *)(arg1 + 0x30));
  *(uint32_t *)(arg1 + 0x30) = 0;
  Mem_Free(*(uint32_t *)(arg1 + 0x1c));
  *(uint32_t *)(arg1 + 0x1c) = 0;
  Mem_Free(*(uint32_t *)(arg1 + 8));
  *(uint32_t *)(arg1 + 8) = 0;
  uPtr2 = (uint32_t *)(arg1 + 0xc);
  iVal1 = 4;
  do {
    Mem_Free(uPtr2[5]);
    uPtr2[5] = 0;
    Mem_Free(*uPtr2);
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
    iVal1 = iVal1 + -1;
  } while (iVal1 != 0);
  Mem_Free(arg1);
  return;
}
