/*
 * Project I.G.I. (2000) - decompiled function 004536E0
 *
 * Name      : PatrolPath_CountCommands
 * Module    : patrolpath
 * Signature : int32_t PatrolPath_CountCommands(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

int32_t PatrolPath_CountCommands(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  pointerValue2 = (int32_t *)(-(uint32_t)(**(int32_t **)(parameter1 + 8) != 0) & (uint32_t)*(int32_t **)(parameter1 + 8));
  integerValue1 = 0;
  while( true ) {
    if (pointerValue2 == (int32_t *)0x0) {
      return integerValue1;
    }
    pointerValue2 = (int32_t *)*pointerValue2;
    integerValue1 = integerValue1 + 1;
    if (pointerValue2 == (int32_t *)0x0) break;
    if (*pointerValue2 == 0) {
      return integerValue1;
    }
  }
  return integerValue1;
}
