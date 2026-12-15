/*
 * Project I.G.I. (2000) - decompiled function 004A865C
 *
 * Name      : Unresolved_004A865C
 * Module    : unknown
 * Signature : int32_t Unresolved_004A865C(uint32_t arg1)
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

int32_t Unresolved_004A865C(uint32_t arg1)
{
  int32_t stackI_4;

  if ((arg1 & 0x20) == 0) {
    if ((arg1 & 8) == 0) {
      if ((arg1 & 4) == 0) {
        if ((arg1 & 1) == 0) {
          return (arg1 & 2) << 1;
        }
        stackI_4 = 3;
      }
      else {
        stackI_4 = 2;
      }
    }
    else {
      stackI_4 = 1;
    }
  }
  else {
    stackI_4 = 5;
  }
  return stackI_4;
}
