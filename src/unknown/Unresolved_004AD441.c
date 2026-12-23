/*
 * Project I.G.I. (2000) - decompiled function 004AD441
 *
 * Name      : Unresolved_004AD441
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD441(int32_t param1, uint32_t param2)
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

int32_t Unresolved_004AD441(int32_t param1, uint32_t param2)
{
  int32_t intValue1;
  int32_t stackInt_8;

  if ((igi_subpiece16((const void *)&(param2), 2) & 0x7ff0) == 0x7ff0) {
    intValue1 = Unresolved_004A86C4();
    if (intValue1 == 1) {
      return 0x200;
    }
    if (intValue1 == 2) {
      stackInt_8 = 4;
    }
    else if (intValue1 == 3) {
      stackInt_8 = 2;
    }
    else {
      stackInt_8 = 1;
    }
    return stackInt_8;
  }
  if (((param2 & 0x7ff00000) == 0) && (((param2 & 0xfffff) != 0 || (param1 != 0)))) {
    return (-(uint32_t)((param2 & 0x80000000) != 0) & 0xffffff90) + 0x80;
  }
  if ((double)((uint64_t)(((uint64_t)(igi_subpiece16((const void *)&(param2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL))) == 0.0) {
    return (-(uint32_t)((param2 & 0x80000000) != 0) & 0xffffffe0) + 0x40;
  }
  return (-(uint32_t)((param2 & 0x80000000) != 0) & 0xffffff08) + 0x100;
}
