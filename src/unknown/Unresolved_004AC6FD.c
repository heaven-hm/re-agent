/*
 * Project I.G.I. (2000) - decompiled function 004AC6FD
 *
 * Name      : Unresolved_004AC6FD
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC6FD(uint32_t arg1)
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

uint32_t Unresolved_004AC6FD(uint32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;

  uVal1 = (uint32_t)((arg1 & 0x10) != 0);
  if ((arg1 & 8) != 0) {
    uVal1 = uVal1 | 4;
  }
  if ((arg1 & 4) != 0) {
    uVal1 = uVal1 | 8;
  }
  if ((arg1 & 2) != 0) {
    uVal1 = uVal1 | 0x10;
  }
  if ((arg1 & 1) != 0) {
    uVal1 = uVal1 | 0x20;
  }
  if ((arg1 & 0x80000) != 0) {
    uVal1 = uVal1 | 2;
  }
  uVal2 = arg1 & 0x300;
  if (uVal2 != 0) {
    if (uVal2 == 0x100) {
      uVal1 = uVal1 | 0x400;
    }
    else if (uVal2 == 0x200) {
      uVal1 = uVal1 | 0x800;
    }
    else if (uVal2 == 0x300) {
      uVal1 = uVal1 | 0xc00;
    }
  }
  if ((arg1 & 0x30000) == 0) {
    uVal1 = uVal1 | 0x300;
  }
  else if ((arg1 & 0x30000) == 0x10000) {
    uVal1 = uVal1 | 0x200;
  }
  if ((arg1 & 0x40000) != 0) {
    uVal1 = uVal1 | 0x1000;
  }
  return uVal1;
}
