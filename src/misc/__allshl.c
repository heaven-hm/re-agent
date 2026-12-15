/*
 * Project I.G.I. (2000) - decompiled function 005309A0
 *
 * Name      : __allshl
 * Module    : misc
 * Signature : int64_t __allshl(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int64_t __allshl(void)
{
  uint32_t inputRegister;
  uint8_t inputRegister;
  int32_t inputRegister;

  if (0x3f < inputRegister) {
    return 0;
  }
  if (inputRegister < 0x20) {
    return ((uint64_t)(((uint64_t)(inputRegister << (inputRegister & 0x1f) | inputRegister >> 0x20 - (inputRegister & 0x1f)) << 32) | ((uint64_t)(inputRegister << (inputRegister & 0x1f)) & 0xFFFFFFFFULL)));
  }
  return (uint64_t)(inputRegister << (inputRegister & 0x1f)) << 0x20;
}
