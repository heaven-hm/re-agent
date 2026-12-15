/*
 * Project I.G.I. (2000) - decompiled function 00517940
 *
 * Name      : Iff_FindChunk
 * Module    : iff
 * Signature : uint32_t * Iff_FindChunk(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

uint32_t * Iff_FindChunk(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;

  uPtr1 = *(uint32_t **)(arg1 + 8);
  do {
    if (uPtr1 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    if (uPtr1[4] == 0x464f524d) {
      uPtr2 = (uint32_t *)((uint32_t * (*)())Iff_FindChunk)(uPtr1,arg2);
      if (uPtr2 != (uint32_t *)0x0) {
        return uPtr2;
      }
    }
    else if (uPtr1[4] == arg2) {
      return uPtr1;
    }
    uPtr1 = (uint32_t *)*uPtr1;
  } while( true );
}
