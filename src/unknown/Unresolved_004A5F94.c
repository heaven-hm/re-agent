/*
 * Project I.G.I. (2000) - decompiled function 004A5F94
 *
 * Name      : Unresolved_004A5F94
 * Module    : unknown
 * Signature : int32_t * Unresolved_004A5F94(int32_t param1)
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

int32_t * Unresolved_004A5F94(int32_t param1)
{
  int32_t * ptrVal1;

  ptrVal1 = &globalData_00543f28;
  if (globalData_00543f28 != param1) {
    do {
      ptrVal1 = ptrVal1 + 3;
      if (&globalData_00543f28 + globalData_00543fa8 * 3 <= ptrVal1) break;
    } while (*ptrVal1 != param1);
  }
  if ((&globalData_00543f28 + globalData_00543fa8 * 3 <= ptrVal1) || (*ptrVal1 != param1)) {
    ptrVal1 = (int32_t *)0x0;
  }
  return ptrVal1;
}
