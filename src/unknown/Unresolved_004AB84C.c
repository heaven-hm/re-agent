/*
 * Project I.G.I. (2000) - decompiled function 004AB84C
 *
 * Name      : Unresolved_004AB84C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AB84C(int32_t arg1, int32_t arg2, uint8_t *arg3)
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

uint32_t Unresolved_004AB84C(int32_t arg1, int32_t arg2, uint8_t *arg3)
{
  int32_t * ptrVal1;

  ptrVal1 = (int32_t *)(arg1 + 0x18 + (arg2 - *(int32_t *)(arg1 + 0x10) >> 0xc) * 8);
  *ptrVal1 = *ptrVal1 + (uint32_t)*arg3;
  *arg3 = 0;
  ptrVal1[1] = 0xf1;
  if ((*ptrVal1 == 0xf0) && (globalData_00936200 = globalData_00936200 + 1, globalData_00936200 == 0x20)) {
    Unresolved_004AB733(0x10);
  }
  return;
}
