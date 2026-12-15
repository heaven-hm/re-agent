/*
 * Project I.G.I. (2000) - decompiled function 00490380
 *
 * Name      : Display_CheckCapabilities
 * Module    : display
 * Signature : void Display_CheckCapabilities(void)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_CheckCapabilities(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  Unresolved_004AF758();
  unsignedPointer2 = &globalData_005c8e48;
  for (integerValue1 = 0x454; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  return;
}
