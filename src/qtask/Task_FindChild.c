/*
 * Project I.G.I. (2000) - decompiled function 00401BE0
 *
 * Name      : Task_FindChild
 * Module    : qtask
 * Signature : uint32_t * Task_FindChild(int32_t arg1, int32_t arg2)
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

uint32_t * Task_FindChild(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;

  uPtr1 = *(uint32_t **)(arg1 + 8);
  uPtr2 = (uint32_t *)**(uint32_t **)(arg1 + 8);
  while( true ) {
    if (uPtr2 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    if (*(int16_t *)(uPtr1 + 7) == arg2) break;
    uPtr1 = uPtr2;
    uPtr2 = (uint32_t *)*uPtr2;
  }
  return uPtr1;
}
