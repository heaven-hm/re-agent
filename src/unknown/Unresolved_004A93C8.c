/*
 * Project I.G.I. (2000) - decompiled function 004A93C8
 *
 * Name      : Unresolved_004A93C8
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A93C8(uint32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A93C8(uint32_t param1, uint32_t param2)
{
  uint32_t inEAX;
  uint16_t inFPUStatusWord;

  if ((param2 & 0x7ff00000) == 0x7ff00000) {
    return inEAX;
  }
  if ((inFPUStatusWord & 0x3800) == 0) {
    Unresolved_004A9269();
    return inEAX;
  }
  Unresolved_004A9269();
  return inEAX;
}
