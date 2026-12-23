/*
 * Project I.G.I. (2000) - decompiled function 0040EF5C
 *
 * Name      : Unresolved_0040EF5C
 * Module    : unknown
 * Signature : uint32_t Unresolved_0040EF5C(int32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_0040EF5C(int32_t param1)
{
  *(CodePointer **)(param1 + 0x14) = HumanPlayer_WeaponFireRun;
  return 0;
}
