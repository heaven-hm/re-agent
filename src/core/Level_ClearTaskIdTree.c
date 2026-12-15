/*
 * Project I.G.I. (2000) - decompiled function 004F1110
 *
 * Name      : Level_ClearTaskIdTree
 * Module    : core
 * Signature : uint32_t Level_ClearTaskIdTree(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Level_ClearTaskIdTree(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  iVal1 = Task_GetId(arg1);
  if (-1 < iVal1) {
    Level_ClearTaskId(iVal1);
  }
  ptrVal2 = *(int32_t **)(arg1 + 8);
  if ((*ptrVal2 != 0) && (ptrVal2 != (int32_t *)0x0)) {
    while( true ) {
      ((uint32_t (*)())Level_ClearTaskIdTree)(ptrVal2);
      ptrVal2 = (int32_t *)*ptrVal2;
      if (ptrVal2 == (int32_t *)0x0) break;
      if (*ptrVal2 == 0) {
        return;
      }
      if (ptrVal2 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;
}
