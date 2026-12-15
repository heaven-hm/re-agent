/*
 * Project I.G.I. (2000) - decompiled function 0048C508
 *
 * Name      : Unresolved_0048C508
 * Module    : unknown
 * Signature : uint32_t Unresolved_0048C508(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_0048C508(int32_t param1, int32_t param2)
{
  *(uint32_t *)(uintptr_t)(int64_t)((param1 + 0x3e50)) = 0;
  *(CodePointer **)(param2 + 0x18) = CombatLieDown_Dispatch;
  *(uint32_t *)(param2 + 0x1c) = 0x48c510;
  return 0;
}
