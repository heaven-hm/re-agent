/*
 * Project I.G.I. (2000) - decompiled function 004A9CE5
 *
 * Name      : Unresolved_004A9CE5
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A9CE5(void)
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

uint32_t Unresolved_004A9CE5(void)
{
  uint32_t unsignedValue1;
  int32_t inputRegister;

  unsignedValue1 = *(uint32_t *)(inputRegister + 4) & 0x7ff00000;
  if (unsignedValue1 == 0x7ff00000) {
    return *(uint32_t *)(inputRegister + 4);
  }
  return unsignedValue1;
}
