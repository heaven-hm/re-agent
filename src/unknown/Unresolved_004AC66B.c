/*
 * Project I.G.I. (2000) - decompiled function 004AC66B
 *
 * Name      : Unresolved_004AC66B
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC66B(uint32_t parameter1)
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

uint32_t Unresolved_004AC66B(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = 0;
  if ((parameter1 & 1) != 0) {
    unsignedValue1 = 0x10;
  }
  if ((parameter1 & 4) != 0) {
    unsignedValue1 = unsignedValue1 | 8;
  }
  if ((parameter1 & 8) != 0) {
    unsignedValue1 = unsignedValue1 | 4;
  }
  if ((parameter1 & 0x10) != 0) {
    unsignedValue1 = unsignedValue1 | 2;
  }
  if ((parameter1 & 0x20) != 0) {
    unsignedValue1 = unsignedValue1 | 1;
  }
  if ((parameter1 & 2) != 0) {
    unsignedValue1 = unsignedValue1 | 0x80000;
  }
  unsignedValue2 = parameter1 & 0xc00;
  if (unsignedValue2 != 0) {
    if (unsignedValue2 == 0x400) {
      unsignedValue1 = unsignedValue1 | 0x100;
    }
    else if (unsignedValue2 == 0x800) {
      unsignedValue1 = unsignedValue1 | 0x200;
    }
    else if (unsignedValue2 == 0xc00) {
      unsignedValue1 = unsignedValue1 | 0x300;
    }
  }
  if ((parameter1 & 0x300) == 0) {
    unsignedValue1 = unsignedValue1 | 0x20000;
  }
  else if ((parameter1 & 0x300) == 0x200) {
    unsignedValue1 = unsignedValue1 | 0x10000;
  }
  if ((parameter1 & 0x1000) != 0) {
    unsignedValue1 = unsignedValue1 | 0x40000;
  }
  return unsignedValue1;
}
