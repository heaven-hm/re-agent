/*
 * Project I.G.I. (2000) - decompiled function 004ADA79
 *
 * Name      : Unresolved_004ADA79
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADA79(uint32_t * param1, uint32_t * param2)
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

uint32_t Unresolved_004ADA79(uint32_t * param1, uint32_t * param2)
{
  int32_t intValue1;

  intValue1 = Unresolved_004ADA58(*param1,*param2,param1);
  if (intValue1 != 0) {
    intValue1 = Unresolved_004ADA58(param1[1],1,param1 + 1);
    if (intValue1 != 0) {
      param1[2] = param1[2] + 1;
    }
  }
  intValue1 = Unresolved_004ADA58(param1[1],param2[1],param1 + 1);
  if (intValue1 != 0) {
    param1[2] = param1[2] + 1;
  }
  Unresolved_004ADA58(param1[2],param2[2],param1 + 2);
  return 0;
}
