/*
 * Project I.G.I. (2000) - decompiled function 004A8637
 *
 * Name      : Unresolved_004A8637
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A8637(int32_t param1)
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

uint32_t Unresolved_004A8637(int32_t param1)
{
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  ptrVal1 = &globalData_00544290;
  do {
    if (*ptrVal1 == param1) {
      return *(uint32_t *)(intValue2 * 8 + 0x544294);
    }
    ptrVal1 = ptrVal1 + 2;
    intValue2 = intValue2 + 1;
  } while ((int32_t)ptrVal1 < 0x544368);
  return 0;
}
