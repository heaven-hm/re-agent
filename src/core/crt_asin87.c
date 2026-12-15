/*
 * Project I.G.I. (2000) - decompiled function 005168E0
 *
 * Name      : crt_asin87
 * Module    : core
 * Signature : uint32_t crt_asin87(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_asin87(void)
{
  long double inST0;

  Unresolved_004A9D28((double)inST0);
  crt_asin87_core();
  return 0;
}
