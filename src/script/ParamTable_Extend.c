/*
 * Project I.G.I. (2000) - decompiled function 004F1980
 *
 * Name      : ParamTable_Extend
 * Module    : script
 * Signature : uint32_t ParamTable_Extend(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamTable_Extend(uint32_t *arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  uPtr1 = (uint32_t *)ParamTable_New(*arg1 + arg2);
  uPtr3 = (uint32_t *)arg1[2];
  uPtr4 = (uint32_t *)uPtr1[2];
  for (iVal2 = (*arg1 & 0xfffffff) << 2; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  for (iVal2 = 0; iVal2 != 0; iVal2 = iVal2 + -1) {
    *(uint8_t *)uPtr4 = *(uint8_t *)uPtr3;
    uPtr3 = (uint32_t *)((int32_t)uPtr3 + 1);
    uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
  }
  *uPtr1 = *arg1;
  return;
}
