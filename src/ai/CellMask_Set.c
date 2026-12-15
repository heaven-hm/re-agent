/*
 * Project I.G.I. (2000) - decompiled function 004E5550
 *
 * Name      : CellMask_Set
 * Module    : ai
 * Signature : void CellMask_Set(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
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

void CellMask_Set(int32_t parameter1,uint32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;

  integerValue1 = (int32_t)((parameter3 << ((uint8_t)*(uint32_t *)(parameter1 + 4) & 0x1f)) + (parameter2 & 0xfffffff8))
          >> 3;
  *(uint8_t *)(integerValue1 + 0xc + parameter1) =
       *(uint8_t *)(integerValue1 + 0xc + parameter1) | '\x01' << ((uint8_t)parameter2 & 7);
  return;
}
