/*
 * Project I.G.I. (2000) - decompiled function 00401C10
 *
 * Name      : Task_FindLastChild
 * Module    : qtask
 * Signature : int32_t Task_FindLastChild(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int32_t Task_FindLastChild(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = *(int32_t *)(arg1 + 0x10);
  iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x10) + 4);
  while( true ) {
    if (iVal2 == 0) {
      return 0;
    }
    if (*(int16_t *)(iVal1 + 0x1c) == arg2) break;
    iVal1 = iVal2;
    iVal2 = *(int32_t *)(iVal2 + 4);
  }
  return iVal1;
}
