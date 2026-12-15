/*
 * Project I.G.I. (2000) - decompiled function 004ADAD7
 *
 * Name      : Unresolved_004ADAD7
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADAD7(uint32_t *arg1)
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

uint32_t Unresolved_004ADAD7(uint32_t *arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;

  uVal1 = *arg1;
  uVal2 = arg1[1];
  *arg1 = uVal1 * 2;
  arg1[1] = uVal2 * 2 | uVal1 >> 0x1f;
  arg1[2] = arg1[2] << 1 | uVal2 >> 0x1f;
  return;
}
