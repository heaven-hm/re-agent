/*
 * Project I.G.I. (2000) - decompiled function 004AD0AE
 *
 * Name      : Unresolved_004AD0AE
 * Module    : unknown
 * Signature : uint8_t Unresolved_004AD0AE(uint32_t param1)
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

uint8_t Unresolved_004AD0AE(uint32_t param1)
{
  if (param1 < globalData_00c32540) {
    return *(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + 4 + (param1 & 0x1f) * 8)) & 0x40;
  }
  return 0;
}
