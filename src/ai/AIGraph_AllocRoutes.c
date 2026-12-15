/*
 * Project I.G.I. (2000) - decompiled function 005092E0
 *
 * Name      : AIGraph_AllocRoutes
 * Module    : ai
 * Signature : void AIGraph_AllocRoutes(int32_t parameter1)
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

void AIGraph_AllocRoutes(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  Mem_PushMode(1);
  if (*(int32_t *)(parameter1 + 0xb8) != 0) {
    Mem_Free(*(int32_t *)(parameter1 + 0xb8));
    *(uint32_t *)(parameter1 + 0xb8) = 0;
  }
  integerValue1 = *(int32_t *)(parameter1 + 0x58);
  if (1 < integerValue1) {
    unsignedValue2 = Mem_Alloc(integerValue1 * integerValue1 * 8,4);
    *(uint32_t *)(parameter1 + 0xb8) = unsignedValue2;
    AIGraph_ClearRoutes(parameter1);
  }
  Mem_PopMode();
  return;
}
