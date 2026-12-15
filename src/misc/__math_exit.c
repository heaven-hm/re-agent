/*
 * Project I.G.I. (2000) - decompiled function 004A9D4B
 *
 * Name      : __math_exit
 * Module    : misc
 * Signature : void __math_exit(void)
 * Evidence  : CFG gate n/a, structural score n/a, confidence n/a
 * Naming    : export-only (crt-export-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void __math_exit(void)
{
  uint16_t inputRegister;
  uint16_t unaffectedRegister;

  if (((unaffectedRegister == 0x27f) || ((unaffectedRegister & 0x20) == 0)) ||
     ((inputRegister & 0x20) == 0)) {
    return;
  }
  Unresolved_004A9C57();
  return;
}
