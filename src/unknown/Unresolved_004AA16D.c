/*
 * Project I.G.I. (2000) - decompiled function 004AA16D
 *
 * Name      : Unresolved_004AA16D
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA16D(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AA16D(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  if ((*(uint8_t *)((int32_t)&globalData_00c32320 + arg1 + 1) & arg3) == 0) {
    if (arg2 == 0) {
      arg2 = 0;
    }
    else {
      arg2 = *(uint16_t *)(&globalData_0054407a + (uint32_t)arg1 * 2) & arg2;
    }
    if (arg2 == 0) {
      return 0;
    }
  }
  return 1;
}
