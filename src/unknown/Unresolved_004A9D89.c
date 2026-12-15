/*
 * Project I.G.I. (2000) - decompiled function 004A9D89
 *
 * Name      : Unresolved_004A9D89
 * Module    : unknown
 * Signature : void Unresolved_004A9D89(void)
 * Evidence  : CFG gate n/a, structural score n/a, confidence n/a
 * Naming    : export-only (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004A9D89(void)
{
  long double inputRegister;
  uint16_t unaffectedRegister;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_4 = (uint32_t)((uint64_t)(double)inputRegister >> 0x20);
  if (((uint64_t)(double)inputRegister & 0x7ff0000000000000) == 0) {
    fscale(inputRegister,(long double)1536.0);
  }
  else if ((stackUnsignedValue_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(inputRegister,(long double)-1536.0);
  }
  else if (((unaffectedRegister == 0x27f) || ((unaffectedRegister & 0x20) != 0)) ||
          ((inputRegister & 0x20) == 0)) {
    return;
  }
  if (inputRegister == 0x1d) {
    Unresolved_004A9C40();
    return;
  }
  Unresolved_004A9C57();
  return;
}
