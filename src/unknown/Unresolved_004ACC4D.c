/*
 * Project I.G.I. (2000) - decompiled function 004ACC4D
 *
 * Name      : Unresolved_004ACC4D
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ACC4D(uint32_t * param1, uint32_t * param2)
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

uint32_t Unresolved_004ACC4D(uint32_t * param1, uint32_t * param2)
{
  uint16_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t localVar_8;

  uintValue1 = *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 6));
  uintValue3 = (uintValue1 & 0x7ff0) >> 4;
  uintValue2 = *param2;
  localVar_8 = 0x80000000;
  if (uintValue3 == 0) {
    if (((param2[1] & 0xfffff) == 0) && (uintValue2 == 0)) {
      param1[1] = 0;
      *param1 = 0;
      *(uint16_t *)(param1 + 2) = 0;
      return 0;
    }
    intValue4 = 0x3c01;
    localVar_8 = 0;
  }
  else if (uintValue3 == 0x7ff) {
    intValue4 = 0x7fff;
  }
  else {
    intValue4 = uintValue3 + 0x3c00;
  }
  localVar_8 = uintValue2 >> 0x15 | (param2[1] & 0xfffff) << 0xb | localVar_8;
  param1[1] = localVar_8;
  *param1 = uintValue2 << 0xb;
  while ((localVar_8 & 0x80000000) == 0) {
    localVar_8 = *param1 >> 0x1f | localVar_8 * 2;
    *param1 = *param1 * 2;
    param1[1] = localVar_8;
    intValue4 = intValue4 + 0xffff;
  }
  *(uint16_t *)(param1 + 2) = uintValue1 & 0x8000 | (uint16_t)intValue4;
  return 0;
}
