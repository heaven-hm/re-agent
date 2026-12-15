/*
 * Project I.G.I. (2000) - decompiled function 004A86C4
 *
 * Name      : Unresolved_004A86C4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A86C4(int32_t parameter1,uint32_t parameter2)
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

uint32_t Unresolved_004A86C4(int32_t parameter1,uint32_t parameter2)
{
  uint32_t stackUnsignedValue_8;

  if (parameter2 == 0x7ff00000) {
    if (parameter1 == 0) {
      return 1;
    }
  }
  else if ((parameter2 == 0xfff00000) && (parameter1 == 0)) {
    return 2;
  }
  if ((igi_subpiece16((const void *)&(parameter2), 2) & 0x7ff8) == 0x7ff8) {
    stackUnsignedValue_8 = 3;
  }
  else {
    if (((igi_subpiece16((const void *)&(parameter2), 2) & 0x7ff8) != 0x7ff0) || (((parameter2 & 0x7ffff) == 0 && (parameter1 == 0)))) {
      return 0;
    }
    stackUnsignedValue_8 = 4;
  }
  return stackUnsignedValue_8;
}
