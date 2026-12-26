/*
 * Project I.G.I. (2000) - decompiled function 00488000
 *
 * Name      : GuardGenerator_Spawn
 * Module    : ai
 * Signature : void GuardGenerator_Spawn(GuardGenerator * guardGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardGenerator_Spawn(GuardGenerator * guardGenerator)
{
  rt_native_method_enter(0x00488000u, "GuardGenerator_Spawn", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(guardGenerator)));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((guardGenerator)))));

  if (*(uint32_t *)igi_ptr((uintptr_t)(group + 0x7cu)) == 0u) {
    return;
  }
  Mem_PushMode(1);
  GuardTemplate_Spawn(((GuardTemplate *)igi_ptr((uintptr_t)(igi_guest_ptr(*(uint32_t *)igi_ptr((uintptr_t)(group + 0x7cu)))))),
                      ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr(group)))));
  uint8_t changedEvent = Param_GetChangedEvent();
  Task_BroadcastChildren(((Task *)igi_ptr((uintptr_t)(igi_guest_ptr(group)))), changedEvent, (void *)0);
  Mem_PopMode();
}
