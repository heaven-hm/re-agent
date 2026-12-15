/*
 * Project I.G.I. (2000) - decompiled function 00488000
 *
 * Name      : GuardGenerator_Spawn
 * Module    : ai
 * Signature : void GuardGenerator_Spawn(int32_t parameter1)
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

void GuardGenerator_Spawn(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = parameter1;
  if (*(int32_t *)(parameter1 + 0x7c) != 0) {
    Mem_PushMode(1);
    GuardTemplate_Spawn(*(uint32_t *)(integerValue1 + 0x7c),integerValue1);
    parameter1 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(parameter1), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    unsignedValue2 = Param_GetChangedEvent(&parameter1);
    Task_BroadcastChildren(integerValue1,unsignedValue2);
    Mem_PopMode();
  }
  return;
}
