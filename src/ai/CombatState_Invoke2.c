/*
 * Project I.G.I. (2000) - decompiled function 0048EB2C
 *
 * Name      : CombatState_Invoke2
 * Module    : ai
 * Signature : uint32_t CombatState_Invoke2(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t CombatState_Invoke2(uint32_t param1)
{
  HumanAI_PopRoute((HumanAI *)(uintptr_t)(param1));
  return 0;
}
