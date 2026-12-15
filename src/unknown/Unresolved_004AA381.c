/*
 * Project I.G.I. (2000) - decompiled function 004AA381
 *
 * Name      : Unresolved_004AA381
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA381(int32_t parameter1)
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

uint32_t Unresolved_004AA381(int32_t parameter1)
{
  if (parameter1 == 0x3a4) {
    return 0x411;
  }
  if (parameter1 == 0x3a8) {
    return 0x804;
  }
  if (parameter1 == 0x3b5) {
    return 0x412;
  }
  if (parameter1 == 0x3b6) {
    return 0x404;
  }
  return 0;
}
