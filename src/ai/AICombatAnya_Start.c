/*
 * Project I.G.I. (2000) - decompiled function 0048AC60
 *
 * Name      : AICombatAnya_Start
 * Module    : ai
 * Signature : uint32_t AICombatAnya_Start(int32_t aiState, int32_t valueA)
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

uint32_t AICombatAnya_Start(int32_t aiState, int32_t valueA)
{
  Patrol_CombatStart(aiState,valueA);
  *(CodePointer **)(valueA + 0x18) = AICombatAnya_Enter;
  *(uint32_t *)(aiState + 0x3db0) = 0;
  *(uint32_t *)(aiState + 0x3db4) = 0;
  return 0;
}
