/*
 * Project I.G.I. (2000) - decompiled function 004AC8F3
 *
 * Name      : Unresolved_004AC8F3
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC8F3(uint32_t *arg1, uint32_t arg2)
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

uint32_t Unresolved_004AC8F3(uint32_t *arg1, uint32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t bVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t local_8;

  local_8 = 3;
  iVal2 = (int32_t)arg2 / 0x20;
  iVal5 = (int32_t)arg2 % 0x20;
  arg2 = 0;
  bVal3 = (uint8_t)iVal5;
  uPtr6 = arg1;
  do {
    uVal1 = *uPtr6;
    *uPtr6 = uVal1 >> (bVal3 & 0x1f) | arg2;
    uPtr6 = uPtr6 + 1;
    arg2 = (uVal1 & ~(-1 << (bVal3 & 0x1f))) << (0x20 - bVal3 & 0x1f);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVal5 = 2;
  iVal4 = 8;
  do {
    if (iVal5 < iVal2) {
      *(uint32_t *)(iVal4 + (int32_t)arg1) = 0;
    }
    else {
      *(uint32_t *)(iVal4 + (int32_t)arg1) = *(uint32_t *)(iVal4 + iVal2 * -4 + (int32_t)arg1);
    }
    iVal5 = iVal5 + -1;
    iVal4 = iVal4 + -4;
  } while (-1 < iVal4);
  return;
}
