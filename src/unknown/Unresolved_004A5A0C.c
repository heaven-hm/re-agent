/*
 * Project I.G.I. (2000) - decompiled function 004A5A0C
 *
 * Name      : Unresolved_004A5A0C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5A0C(uint8_t *arg1, uint8_t *arg2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5A0C(uint8_t *arg1, uint8_t *arg2)
{
  uint8_t bVal1;
  int32_t iVal2;
  uint8_t * bPtr3;
  uint8_t local_24 [32];

  bPtr3 = local_24;
  for (iVal2 = 8; iVal2 != 0; iVal2 = iVal2 + -1) {
    bPtr3[0] = 0;
    bPtr3[1] = 0;
    bPtr3[2] = 0;
    bPtr3[3] = 0;
    bPtr3 = bPtr3 + 4;
  }
  do {
    bVal1 = *arg2;
    local_24[bVal1 >> 3] = local_24[bVal1 >> 3] | '\x01' << (bVal1 & 7);
    arg2 = arg2 + 1;
  } while (bVal1 != 0);
  if (arg1 == (uint8_t *)0x0) {
    arg1 = globalData_00936060;
  }
  for (; (bVal1 = *arg1, globalData_00936060 = arg1,
         (local_24[bVal1 >> 3] & (uint8_t)(1 << (bVal1 & 7))) != 0 && (bVal1 != 0));
      arg1 = arg1 + 1) {
  }
  do {
    bVal1 = *globalData_00936060;
    if (bVal1 == 0) {
label_004a5a93:
      return -(uint32_t)(arg1 != globalData_00936060) & (uint32_t)arg1;
    }
    if ((local_24[bVal1 >> 3] & (uint8_t)(1 << (bVal1 & 7))) != 0) {
      *globalData_00936060 = 0;
      globalData_00936060 = globalData_00936060 + 1;
      goto label_004a5a93;
    }
    globalData_00936060 = globalData_00936060 + 1;
  } while( true );
}
