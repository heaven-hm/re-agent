/*
 * Project I.G.I. (2000) - decompiled function 004AE35D
 *
 * Name      : Unresolved_004AE35D
 * Module    : unknown
 * Signature : int32_t Unresolved_004AE35D(uint32_t param1, int32_t param2)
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

int32_t Unresolved_004AE35D(uint32_t param1, int32_t param2)
{
  uint8_t byteValue1;
  uint8_t byteValue2;

  if (param1 < globalData_00c32540) {
    byteValue1 = *(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + 4 + (param1 & 0x1f) * 8));
    if ((byteValue1 & 1) != 0) {
      if (param2 == 0x8000) {
        byteValue2 = byteValue1 & 0x7f;
      }
      else {
        if (param2 != 0x4000) {
          _globalData_00936064 = 0x16;
          return -1;
        }
        byteValue2 = byteValue1 | 0x80;
      }
      *(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + 4 + (param1 & 0x1f) * 8)) = byteValue2;
      return (-(uint32_t)((byteValue1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _globalData_00936064 = 9;
  return -1;
}
