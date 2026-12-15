/*
 * Project I.G.I. (2000) - decompiled function 004FE5E0
 *
 * Name      : Particle2D_SetLevel
 * Module    : fx
 * Signature : uint32_t Particle2D_SetLevel(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_SetLevel(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal2 = 0;
  if (0 < *(int32_t *)(arg1 + 0xf0)) {
    do {
      iVal1 = iVal2 * 4;
      iVal2 = iVal2 + 1;
      *(uint32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x6c) + iVal1) + 0x30) = arg2;
    } while (iVal2 < *(int32_t *)(arg1 + 0xf0));
  }
  return;
}
