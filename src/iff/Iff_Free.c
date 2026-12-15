/*
 * Project I.G.I. (2000) - decompiled function 00517840
 *
 * Name      : Iff_Free
 * Module    : iff
 * Signature : uint32_t Iff_Free(uint32_t *arg1)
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

uint32_t Iff_Free(uint32_t *arg1)
{
  uint32_t * uPtr1;

  while (arg1 != (uint32_t *)0x0) {
    if (arg1[2] != 0) {
      ((uint32_t (*)())Iff_Free)(arg1[2]);
    }
    if (arg1[3] != 0) {
      Mem_Free(arg1[7]);
      arg1[7] = 0;
    }
    uPtr1 = (uint32_t *)*arg1;
    Mem_Free(arg1);
    arg1 = uPtr1;
  }
  return;
}
