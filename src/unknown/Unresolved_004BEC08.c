/*
 * Project I.G.I. (2000) - decompiled function 004BEC08
 *
 * Name      : Unresolved_004BEC08
 * Module    : unknown
 * Signature : uint32_t Unresolved_004BEC08(int32_t param1, uint32_t param2)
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

uint32_t Unresolved_004BEC08(int32_t param1, uint32_t param2)
{
  int32_t intValue1;

  intValue1 = *(int32_t *)(param1 + 0x1c) + -1;
  *(int32_t *)(param1 + 0x18) = *(int32_t *)(param1 + 0x18) + -1;
  *(int32_t *)(param1 + 0x1c) = intValue1;
  *(uint32_t *)(*(int32_t *)(param1 + 0x28) + intValue1 * 4) = 6;
  *(uint32_t *)(*(int32_t *)(param1 + 0x24) + *(int32_t *)(param1 + 0x18) * 4) = param2;
  return 0;
}
