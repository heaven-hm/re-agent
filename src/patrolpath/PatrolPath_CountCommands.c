/*
 * Project I.G.I. (2000) - decompiled function 004536E0
 *
 * Name      : PatrolPath_CountCommands
 * Module    : patrolpath
 * Signature : int32_t PatrolPath_CountCommands(int32_t arg1)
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

int32_t PatrolPath_CountCommands(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  ptrVal2 = (int32_t *)(-(uint32_t)(**(int32_t **)(arg1 + 8) != 0) & (uint32_t)*(int32_t **)(arg1 + 8));
  iVal1 = 0;
  while( true ) {
    if (ptrVal2 == (int32_t *)0x0) {
      return iVal1;
    }
    ptrVal2 = (int32_t *)*ptrVal2;
    iVal1 = iVal1 + 1;
    if (ptrVal2 == (int32_t *)0x0) break;
    if (*ptrVal2 == 0) {
      return iVal1;
    }
  }
  return iVal1;
}
