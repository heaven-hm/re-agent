/*
 * Project I.G.I. (2000) - decompiled function 0048AC60
 *
 * Name      : AICombatAnya_Start
 * Module    : ai
 * Signature : void AICombatAnya_Start(HumanAI * humanAI, AIAction * aiAction)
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

void AICombatAnya_Start(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  Patrol_CombatStart(aiState,valueA);
  *(CodePointer **)(valueA + 0x18) = AICombatAnya_Enter;
  *(uint32_t *)(aiState + 0x3db0) = 0;
  *(uint32_t *)(aiState + 0x3db4) = 0;
  return;

}
