/*
 * Project I.G.I. (2000) - decompiled function 00488000
 *
 * Name      : GuardGenerator_Spawn
 * Module    : ai
 * Signature : void GuardGenerator_Spawn(GuardGenerator * guardGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardGenerator_Spawn(GuardGenerator * guardGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(guardGenerator));
  int32_t intValue1;
  uint32_t changedEvent;

  intValue1 = group;
  if (*(int32_t *)(group + 0x7c) != 0) {
    Mem_PushMode(1);
    GuardTemplate_Spawn((GuardTemplate *)(uintptr_t)(*(uint32_t *)(intValue1 + 0x7c)), (Task *)(uintptr_t)(intValue1));
    group = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(group), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    changedEvent = Param_GetChangedEvent(&group);
    Task_BroadcastChildren((Task *)(uintptr_t)((Task *)(intValue1)), (uint8_t)((uint8_t)(changedEvent)), (void *)(uintptr_t)((void *)0));
    Mem_PopMode();
  }
  return;

}
