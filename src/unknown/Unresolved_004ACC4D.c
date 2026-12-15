/*
 * Project I.G.I. (2000) - decompiled function 004ACC4D
 *
 * Name      : Unresolved_004ACC4D
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ACC4D(uint32_t *arg1, uint32_t *arg2)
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

uint32_t Unresolved_004ACC4D(uint32_t *arg1, uint32_t *arg2)
{
  uint16_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t local_8;

  uVal1 = *(uint16_t *)((int32_t)arg2 + 6);
  uVal3 = (uVal1 & 0x7ff0) >> 4;
  uVal2 = *arg2;
  local_8 = 0x80000000;
  if (uVal3 == 0) {
    if (((arg2[1] & 0xfffff) == 0) && (uVal2 == 0)) {
      arg1[1] = 0;
      *arg1 = 0;
      *(uint16_t *)(arg1 + 2) = 0;
      return;
    }
    iVal4 = 0x3c01;
    local_8 = 0;
  }
  else if (uVal3 == 0x7ff) {
    iVal4 = 0x7fff;
  }
  else {
    iVal4 = uVal3 + 0x3c00;
  }
  local_8 = uVal2 >> 0x15 | (arg2[1] & 0xfffff) << 0xb | local_8;
  arg1[1] = local_8;
  *arg1 = uVal2 << 0xb;
  while ((local_8 & 0x80000000) == 0) {
    local_8 = *arg1 >> 0x1f | local_8 * 2;
    *arg1 = *arg1 * 2;
    arg1[1] = local_8;
    iVal4 = iVal4 + 0xffff;
  }
  *(uint16_t *)(arg1 + 2) = uVal1 & 0x8000 | (uint16_t)iVal4;
  return;
}
