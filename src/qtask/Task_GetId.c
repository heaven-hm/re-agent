/*
 * Project I.G.I. (2000) - decompiled function 004F1050
 *
 * Name      : Task_GetId
 * Module    : qtask
 * Signature : int32_t Task_GetId(int32_t arg1)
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

int32_t Task_GetId(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  iVal1 = 0;
  ptrVal2 = &globalData_00a71890;
  while (((int32_t *)*ptrVal2 == (int32_t *)0x0 || (*(int32_t *)*ptrVal2 != arg1))) {
    ptrVal2 = ptrVal2 + 1;
    iVal1 = iVal1 + 1;
    if (0xa7588f < (int32_t)ptrVal2) {
      return -1;
    }
  }
  return iVal1;
}
