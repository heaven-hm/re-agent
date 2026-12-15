/*
 * Project I.G.I. (2000) - decompiled function 004AA16D
 *
 * Name      : Unresolved_004AA16D
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA16D(uint32_t param1, uint32_t param2, uint32_t param3)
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

uint32_t Unresolved_004AA16D(uint32_t param1, uint32_t param2, uint32_t param3)
{
  if ((*(uint8_t *)((int32_t)&globalData_00c32320 + param1 + 1) & param3) == 0) {
    if (param2 == 0) {
      param2 = 0;
    }
    else {
      param2 = *(uint16_t *)(&globalData_0054407a + (uint32_t)param1 * 2) & param2;
    }
    if (param2 == 0) {
      return 0;
    }
  }
  return 1;
}
