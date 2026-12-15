/*
 * Project I.G.I. (2000) - decompiled function 004A865C
 *
 * Name      : Unresolved_004A865C
 * Module    : unknown
 * Signature : int32_t Unresolved_004A865C(uint8_t parameter1)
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

int32_t Unresolved_004A865C(uint8_t parameter1)
{
  int32_t stackIntegerValue_4;

  if ((parameter1 & 0x20) == 0) {
    if ((parameter1 & 8) == 0) {
      if ((parameter1 & 4) == 0) {
        if ((parameter1 & 1) == 0) {
          return (parameter1 & 2) << 1;
        }
        stackIntegerValue_4 = 3;
      }
      else {
        stackIntegerValue_4 = 2;
      }
    }
    else {
      stackIntegerValue_4 = 1;
    }
  }
  else {
    stackIntegerValue_4 = 5;
  }
  return stackIntegerValue_4;
}
