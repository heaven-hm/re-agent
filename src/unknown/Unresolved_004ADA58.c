/*
 * Project I.G.I. (2000) - decompiled function 004ADA58
 *
 * Name      : Unresolved_004ADA58
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADA58(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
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

uint32_t Unresolved_004ADA58(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue2 = 0;
  unsignedValue1 = parameter1 + parameter2;
  if ((unsignedValue1 < parameter1) || (unsignedValue1 < parameter2)) {
    unsignedValue2 = 1;
  }
  *parameter3 = unsignedValue1;
  return unsignedValue2;
}
