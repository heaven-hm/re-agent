/*
 * Project I.G.I. (2000) - decompiled function 004EC5B0
 *
 * Name      : Body_AllocForces
 * Module    : human
 * Signature : uint32_t Body_AllocForces(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_AllocForces(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;

  *(int32_t *)(arg1 + 0x58) = arg2;
  if (arg2 < 1) {
    *(uint32_t *)(arg1 + 0x54) = 0;
    return;
  }
  uVal1 = Mem_Alloc(arg2 * 0x18,4);
  *(uint32_t *)(arg1 + 0x54) = uVal1;
  return;
}
