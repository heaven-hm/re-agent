/*
 * Project I.G.I. (2000) - decompiled function 004AC66B
 *
 * Name      : Unresolved_004AC66B
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC66B(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AC66B(uint32_t param1)
{
  uint32_t uintValue1;
  uint32_t uintValue2;

  uintValue1 = 0;
  if ((param1 & 1) != 0) {
    uintValue1 = 0x10;
  }
  if ((param1 & 4) != 0) {
    uintValue1 = uintValue1 | 8;
  }
  if ((param1 & 8) != 0) {
    uintValue1 = uintValue1 | 4;
  }
  if ((param1 & 0x10) != 0) {
    uintValue1 = uintValue1 | 2;
  }
  if ((param1 & 0x20) != 0) {
    uintValue1 = uintValue1 | 1;
  }
  if ((param1 & 2) != 0) {
    uintValue1 = uintValue1 | 0x80000;
  }
  uintValue2 = param1 & 0xc00;
  if (uintValue2 != 0) {
    if (uintValue2 == 0x400) {
      uintValue1 = uintValue1 | 0x100;
    }
    else if (uintValue2 == 0x800) {
      uintValue1 = uintValue1 | 0x200;
    }
    else if (uintValue2 == 0xc00) {
      uintValue1 = uintValue1 | 0x300;
    }
  }
  if ((param1 & 0x300) == 0) {
    uintValue1 = uintValue1 | 0x20000;
  }
  else if ((param1 & 0x300) == 0x200) {
    uintValue1 = uintValue1 | 0x10000;
  }
  if ((param1 & 0x1000) != 0) {
    uintValue1 = uintValue1 | 0x40000;
  }
  return uintValue1;
}
