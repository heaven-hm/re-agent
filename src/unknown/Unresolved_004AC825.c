/*
 * Project I.G.I. (2000) - decompiled function 004AC825
 *
 * Name      : Unresolved_004AC825
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC825(int32_t param1, int32_t param2)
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

uint32_t Unresolved_004AC825(int32_t param1, int32_t param2)
{
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint8_t byteValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t localVar_8;

  localVar_8 = 0;
  uintPtr1 = (uint32_t *)(param1 + (param2 / 0x20) * 4);
  byteValue3 = 0x1f - (char)(param2 % 0x20);
  if (((*uintPtr1 & 1 << (byteValue3 & 0x1f)) != 0) &&
     (intValue2 = Unresolved_004AC786(param1,param2 + 1), intValue2 == 0)) {
    localVar_8 = Unresolved_004AC7CF(param1,param2 + -1);
  }
  *uintPtr1 = *uintPtr1 & -1 << (byteValue3 & 0x1f);
  intValue2 = param2 / 0x20 + 1;
  if (intValue2 < 3) {
    uintPtr5 = (uint32_t *)(param1 + intValue2 * 4);
    for (intValue4 = 3 - intValue2; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr5 = 0;
      uintPtr5 = uintPtr5 + 1;
    }
  }
  return localVar_8;
}
