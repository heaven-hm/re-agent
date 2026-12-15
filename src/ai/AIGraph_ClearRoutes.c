/*
 * Project I.G.I. (2000) - decompiled function 00509340
 *
 * Name      : AIGraph_ClearRoutes
 * Module    : ai
 * Signature : void AIGraph_ClearRoutes(int32_t parameter1)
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

void AIGraph_ClearRoutes(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue3 = 0;
  integerValue1 = *(int32_t *)(parameter1 + 0x58);
  if (0 < integerValue1) {
    do {
      integerValue4 = 0;
      if (0 < integerValue1) {
        do {
          unsignedPointer2 = (uint32_t *)AIGraph_GetRoute(parameter1,integerValue3,integerValue4);
          *unsignedPointer2 = 0xffffffff;
          unsignedPointer2[1] = 0xbf800000;
          integerValue4 = integerValue4 + 1;
        } while (integerValue4 < *(int32_t *)(parameter1 + 0x58));
      }
      integerValue1 = *(int32_t *)(parameter1 + 0x58);
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < integerValue1);
  }
  return;
}
