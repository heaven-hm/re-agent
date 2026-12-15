/*
 * Project I.G.I. (2000) - decompiled function 004E5550
 *
 * Name      : CellMask_Set
 * Module    : ai
 * Signature : uint32_t CellMask_Set(int32_t arg1, uint32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t CellMask_Set(int32_t arg1, uint32_t arg2, int32_t arg3)
{
  int32_t iVal1;

  iVal1 = (int32_t)((arg3 << ((uint8_t)*(uint32_t *)(arg1 + 4) & 0x1f)) + (arg2 & 0xfffffff8))
          >> 3;
  *(uint8_t *)(iVal1 + 0xc + arg1) =
       *(uint8_t *)(iVal1 + 0xc + arg1) | '\x01' << ((uint8_t)arg2 & 7);
  return;
}
