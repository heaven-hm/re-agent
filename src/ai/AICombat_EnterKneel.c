/*
 * Project I.G.I. (2000) - decompiled function 0048C250
 *
 * Name      : AICombat_EnterKneel
 * Module    : ai
 * Signature : uint32_t AICombat_EnterKneel(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_EnterKneel(int32_t arg1, int32_t arg2)
{
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e50)) = 0;
  *(CodePointer **)(arg2 + 0x18) = AICombat_Kneel;
  *(CodePointer **)(arg2 + 0x1c) = AICombat_EnterKneel;
  return;
}
