/*
 * Project I.G.I. (2000) - decompiled function 004AC6FD
 *
 * Name      : Unresolved_004AC6FD
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC6FD(uint32_t parameter1)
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

uint32_t Unresolved_004AC6FD(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue1 = (uint32_t)((parameter1 & 0x10) != 0);
  if ((parameter1 & 8) != 0) {
    unsignedValue1 = unsignedValue1 | 4;
  }
  if ((parameter1 & 4) != 0) {
    unsignedValue1 = unsignedValue1 | 8;
  }
  if ((parameter1 & 2) != 0) {
    unsignedValue1 = unsignedValue1 | 0x10;
  }
  if ((parameter1 & 1) != 0) {
    unsignedValue1 = unsignedValue1 | 0x20;
  }
  if ((parameter1 & 0x80000) != 0) {
    unsignedValue1 = unsignedValue1 | 2;
  }
  unsignedValue2 = parameter1 & 0x300;
  if (unsignedValue2 != 0) {
    if (unsignedValue2 == 0x100) {
      unsignedValue1 = unsignedValue1 | 0x400;
    }
    else if (unsignedValue2 == 0x200) {
      unsignedValue1 = unsignedValue1 | 0x800;
    }
    else if (unsignedValue2 == 0x300) {
      unsignedValue1 = unsignedValue1 | 0xc00;
    }
  }
  if ((parameter1 & 0x30000) == 0) {
    unsignedValue1 = unsignedValue1 | 0x300;
  }
  else if ((parameter1 & 0x30000) == 0x10000) {
    unsignedValue1 = unsignedValue1 | 0x200;
  }
  if ((parameter1 & 0x40000) != 0) {
    unsignedValue1 = unsignedValue1 | 0x1000;
  }
  return unsignedValue1;
}
