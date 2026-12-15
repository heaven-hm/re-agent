/*
 * Project I.G.I. (2000) - decompiled function 004A9D89
 *
 * Name      : Unresolved_004A9D89
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A9D89(void)
 * Evidence  : CFG gate n/a, structural score n/a, confidence n/a
 * Naming    : export-only (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A9D89(void)
{
  int32_t inEDX;
  uint16_t inFPUStatusWord;
  long double inST0;
  uint16_t unaffRetaddr;
  uint32_t stackUint_4;

  stackUint_4 = (uint32_t)((uint64_t)(double)inST0 >> 0x20);
  if (((uint64_t)(double)inST0 & 0x7ff0000000000000) == 0) {
    fscale(inST0,(long double)1536.0);
  }
  else if ((stackUint_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(inST0,(long double)-1536.0);
  }
  else if (((unaffRetaddr == 0x27f) || ((unaffRetaddr & 0x20) != 0)) ||
          ((inFPUStatusWord & 0x20) == 0)) {
    return 0;
  }
  if (inEDX == 0x1d) {
    Unresolved_004A9C40();
    return 0;
  }
  Unresolved_004A9C57();
  return 0;
}
