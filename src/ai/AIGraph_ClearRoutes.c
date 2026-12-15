/*
 * Project I.G.I. (2000) - decompiled function 00509340
 *
 * Name      : AIGraph_ClearRoutes
 * Module    : ai
 * Signature : uint32_t AIGraph_ClearRoutes(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_ClearRoutes(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;

  iVal3 = 0;
  iVal1 = *(int32_t *)(arg1 + 0x58);
  if (0 < iVal1) {
    do {
      iVal4 = 0;
      if (0 < iVal1) {
        do {
          uPtr2 = (uint32_t *)AIGraph_GetRoute(arg1,iVal3,iVal4);
          *uPtr2 = 0xffffffff;
          uPtr2[1] = 0xbf800000;
          iVal4 = iVal4 + 1;
        } while (iVal4 < *(int32_t *)(arg1 + 0x58));
      }
      iVal1 = *(int32_t *)(arg1 + 0x58);
      iVal3 = iVal3 + 1;
    } while (iVal3 < iVal1);
  }
  return;
}
