/*
 * Project I.G.I. (2000) - decompiled function 004F9290
 *
 * Name      : Graph_Find
 * Module    : graph
 * Signature : int32_t Graph_Find(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

int32_t Graph_Find(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint32_t uVal5;

  if (arg1 != -1) {
    uPtr4 = (uint32_t *)*globalData_00a77248;
    uPtr3 = globalData_00a77248;
    while (uPtr2 = uPtr4, uPtr2 != (uint32_t *)0x0) {
      if ((int32_t *)uPtr3[2] != (int32_t *)0x0) {
        iVal1 = *(int32_t *)uPtr3[2];
        if (*(int32_t *)(iVal1 + 0x50) == -1) {
          uVal5 = Task_GetId(iVal1);
          *(uint32_t *)(iVal1 + 0x50) = uVal5;
        }
        if (arg1 == *(int32_t *)(iVal1 + 0x50)) {
          return iVal1;
        }
      }
      uPtr3 = uPtr2;
      uPtr4 = (uint32_t *)*uPtr2;
    }
  }
  return 0;
}
