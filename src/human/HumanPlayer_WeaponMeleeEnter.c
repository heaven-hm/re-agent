/*
 * Project I.G.I. (2000) - decompiled function 0040FA60
 *
 * Name      : HumanPlayer_WeaponMeleeEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponMeleeEnter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_WeaponMeleeEnter(int32_t arg1, int32_t arg2)
{
  *(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x4e8)) = 0;
  *(CodePointer **)(arg1 + 0x14) = HumanPlayer_WeaponMeleeRun;
  return;
}
