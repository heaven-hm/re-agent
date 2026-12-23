/*
 * Project I.G.I. (2000) - decompiled function 004AC8B1
 *
 * Name      : Unresolved_004AC8B1
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC8B1(int32_t param1, uint32_t * param2)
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

uint32_t Unresolved_004AC8B1(int32_t param1, uint32_t * param2)
{
  int32_t intValue1;

  param1 = param1 - (int32_t)param2;
  intValue1 = 3;
  do {
    *(uint32_t *)igi_ptr((uintptr_t)(param1 + (intptr_t)param2)) = *param2;
    param2 = param2 + 1;
    intValue1 = intValue1 + -1;
  } while (intValue1 != 0);
  return 0;
}
