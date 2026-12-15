/*
 * Project I.G.I. (2000) - decompiled function 0044D850
 *
 * Name      : AIEvent_GetPos
 * Module    : ai
 * Signature : uint32_t AIEvent_GetPos(int32_t *arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIEvent_GetPos(int32_t *arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  if (*(int32_t *)*globalData_005bda60 != 0) {
    ptrVal2 = (int32_t *)*globalData_005bda60 + 4;
    for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
      *arg1 = *ptrVal2;
      ptrVal2 = ptrVal2 + 1;
      arg1 = arg1 + 1;
    }
  }
  return;
}
