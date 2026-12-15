/*
 * Project I.G.I. (2000) - decompiled function 004ADA79
 *
 * Name      : Unresolved_004ADA79
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADA79(uint32_t *arg1, uint32_t *arg2)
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

uint32_t Unresolved_004ADA79(uint32_t *arg1, uint32_t *arg2)
{
  int32_t iVal1;

  iVal1 = Unresolved_004ADA58(*arg1,*arg2,arg1);
  if (iVal1 != 0) {
    iVal1 = Unresolved_004ADA58(arg1[1],1,arg1 + 1);
    if (iVal1 != 0) {
      arg1[2] = arg1[2] + 1;
    }
  }
  iVal1 = Unresolved_004ADA58(arg1[1],arg2[1],arg1 + 1);
  if (iVal1 != 0) {
    arg1[2] = arg1[2] + 1;
  }
  Unresolved_004ADA58(arg1[2],arg2[2],arg1 + 2);
  return;
}
