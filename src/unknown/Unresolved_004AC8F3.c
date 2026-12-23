/*
 * Project I.G.I. (2000) - decompiled function 004AC8F3
 *
 * Name      : Unresolved_004AC8F3
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC8F3(uint32_t * param1, uint32_t param2)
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

uint32_t Unresolved_004AC8F3(uint32_t * param1, uint32_t param2)
{
  uint32_t uintValue1;
  int32_t intValue2;
  uint8_t byteValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  int32_t localVar_8;

  localVar_8 = 3;
  intValue2 = (int32_t)param2 / 0x20;
  intValue5 = (int32_t)param2 % 0x20;
  param2 = 0;
  byteValue3 = (uint8_t)intValue5;
  uintPtr6 = param1;
  do {
    uintValue1 = *uintPtr6;
    *uintPtr6 = uintValue1 >> (byteValue3 & 0x1f) | param2;
    uintPtr6 = uintPtr6 + 1;
    param2 = (uintValue1 & ~(-1 << (byteValue3 & 0x1f))) << (0x20 - byteValue3 & 0x1f);
    localVar_8 = localVar_8 + -1;
  } while (localVar_8 != 0);
  intValue5 = 2;
  intValue4 = 8;
  do {
    if (intValue5 < intValue2) {
      *(uint32_t *)igi_ptr((uintptr_t)(intValue4 + (intptr_t)param1)) = 0;
    }
    else {
      *(uint32_t *)igi_ptr((uintptr_t)(intValue4 + (intptr_t)param1)) = *(uint32_t *)igi_ptr((uintptr_t)(intValue4 + intValue2 * -4 + (intptr_t)param1));
    }
    intValue5 = intValue5 + -1;
    intValue4 = intValue4 + -4;
  } while (-1 < intValue4);
  return 0;
}
