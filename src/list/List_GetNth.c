/*
 * Project I.G.I. (2000) - decompiled function 004CF300
 *
 * Name      : List_GetNth
 * Module    : list
 * Signature : uint32_t * List_GetNth(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "list.h"

uint32_t * List_GetNth(uint32_t *arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;

  iVal3 = 0;
  uPtr1 = (uint32_t *)*arg1;
  uPtr2 = *(uint32_t **)*arg1;
  while( true ) {
    if (uPtr2 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    if (iVal3 == arg2) break;
    iVal3 = iVal3 + 1;
    uPtr1 = uPtr2;
    uPtr2 = (uint32_t *)*uPtr2;
  }
  return uPtr1;
}
