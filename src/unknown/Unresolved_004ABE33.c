/*
 * Project I.G.I. (2000) - decompiled function 004ABE33
 *
 * Name      : Unresolved_004ABE33
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ABE33(uint32_t param1)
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

uint32_t Unresolved_004ABE33(uint32_t param1)
{
  if ((param1 < globalData_00c32540) &&
     ((*(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + 4 + (param1 & 0x1f) * 8)) & 1) != 0)) {
    return *(uint32_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + (param1 & 0x1f) * 8));
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return 0xffffffff;
}
