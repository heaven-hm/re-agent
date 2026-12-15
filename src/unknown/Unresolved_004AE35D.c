/*
 * Project I.G.I. (2000) - decompiled function 004AE35D
 *
 * Name      : Unresolved_004AE35D
 * Module    : unknown
 * Signature : int32_t Unresolved_004AE35D(uint32_t arg1, int32_t arg2)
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

int32_t Unresolved_004AE35D(uint32_t arg1, int32_t arg2)
{
  uint8_t bVal1;
  uint8_t bVal2;

  if (arg1 < globalData_00c32540) {
    bVal1 = *(uint8_t *)((&globalData_00c32440)[(int32_t)arg1 >> 5] + 4 + (arg1 & 0x1f) * 8);
    if ((bVal1 & 1) != 0) {
      if (arg2 == 0x8000) {
        bVal2 = bVal1 & 0x7f;
      }
      else {
        if (arg2 != 0x4000) {
          _globalData_00936064 = 0x16;
          return -1;
        }
        bVal2 = bVal1 | 0x80;
      }
      *(uint8_t *)((&globalData_00c32440)[(int32_t)arg1 >> 5] + 4 + (arg1 & 0x1f) * 8) = bVal2;
      return (-(uint32_t)((bVal1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _globalData_00936064 = 9;
  return -1;
}
