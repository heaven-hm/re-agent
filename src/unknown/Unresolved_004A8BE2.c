/*
 * Project I.G.I. (2000) - decompiled function 004A8BE2
 *
 * Name      : Unresolved_004A8BE2
 * Module    : unknown
 * Signature : long double Unresolved_004A8BE2(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

long double Unresolved_004A8BE2(void)
{
  int32_t unaffEBP;
  unkbyte10 inST0;

  *(unkbyte10 *)(unaffEBP + -0x9e) = inST0;
  if ((*(uint8_t *)(unaffEBP + -0x97) & 0x40) == 0) {
    *(uint8_t *)(unaffEBP + -0x90) = 1;
    return *(long double *)(unaffEBP + -0x9e) + (long double)_globalData_005443c4;
  }
  *(uint8_t *)(unaffEBP + -0x90) = 7;
  return *(long double *)(unaffEBP + -0x9e);
}
