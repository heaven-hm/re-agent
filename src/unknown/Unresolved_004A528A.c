/*
 * Project I.G.I. (2000) - decompiled function 004A528A
 *
 * Name      : Unresolved_004A528A
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A528A(uint32_t *arg1)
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

uint32_t Unresolved_004A528A(uint32_t *arg1)
{
  int32_t * ptrVal1;
  uint8_t bVal2;
  uint32_t uVal3;

  ptrVal1 = arg1 + 1;
  *ptrVal1 = *ptrVal1 + -1;
  if (*ptrVal1 < 0) {
    uVal3 = Unresolved_004A6CA4(arg1);
    return uVal3;
  }
  bVal2 = *(uint8_t *)*arg1;
  *arg1 = (uint8_t *)*arg1 + 1;
  return (uint32_t)bVal2;
}
