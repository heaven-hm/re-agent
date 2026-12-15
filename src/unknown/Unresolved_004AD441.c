/*
 * Project I.G.I. (2000) - decompiled function 004AD441
 *
 * Name      : Unresolved_004AD441
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD441(int32_t parameter1,uint32_t parameter2)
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

int32_t Unresolved_004AD441(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t stackIntegerValue_8;

  if ((igi_subpiece16((const void *)&(parameter2), 2) & 0x7ff0) == 0x7ff0) {
    integerValue1 = Unresolved_004A86C4();
    if (integerValue1 == 1) {
      return 0x200;
    }
    if (integerValue1 == 2) {
      stackIntegerValue_8 = 4;
    }
    else if (integerValue1 == 3) {
      stackIntegerValue_8 = 2;
    }
    else {
      stackIntegerValue_8 = 1;
    }
    return stackIntegerValue_8;
  }
  if (((parameter2 & 0x7ff00000) == 0) && (((parameter2 & 0xfffff) != 0 || (parameter1 != 0)))) {
    return (-(uint32_t)((parameter2 & 0x80000000) != 0) & 0xffffff90) + 0x80;
  }
  if ((double)((uint64_t)(((uint64_t)(igi_subpiece16((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL))) == 0.0) {
    return (-(uint32_t)((parameter2 & 0x80000000) != 0) & 0xffffffe0) + 0x40;
  }
  return (-(uint32_t)((parameter2 & 0x80000000) != 0) & 0xffffff08) + 0x100;
}
