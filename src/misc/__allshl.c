/*
 * Project I.G.I. (2000) - decompiled function 005309A0
 *
 * Name      : __allshl
 * Module    : misc
 * Signature : int64_t __allshl(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int64_t __allshl(void)
{
  uint32_t inEAX;
  uint8_t inCL;
  int32_t inEDX;

  if (0x3f < inCL) {
    return 0;
  }
  if (inCL < 0x20) {
    return ((uint64_t)(((uint64_t)(inEDX << (inCL & 0x1f) | inEAX >> 0x20 - (inCL & 0x1f)) << 32) | ((uint64_t)(inEAX << (inCL & 0x1f)) & 0xFFFFFFFFULL)));
  }
  return (uint64_t)(inEAX << (inCL & 0x1f)) << 0x20;
}
