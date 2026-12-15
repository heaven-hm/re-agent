/*
 * Project I.G.I. (2000) - decompiled function 004B28A0
 *
 * Name      : Math_ACos
 * Module    : misc
 * Signature : void Math_ACos(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Math_ACos(uint32_t parameter1,uint32_t parameter2)
{
  if ((double)((uint64_t)(((uint64_t)(parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL))) < -1.0) {
    crt_acos87();
    return;
  }
  crt_acos87();
  return;
}
