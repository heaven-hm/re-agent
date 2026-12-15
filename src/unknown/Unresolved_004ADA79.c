/*
 * Project I.G.I. (2000) - decompiled function 004ADA79
 *
 * Name      : Unresolved_004ADA79
 * Module    : unknown
 * Signature : void Unresolved_004ADA79(uint32_t *parameter1,uint32_t *parameter2)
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

void Unresolved_004ADA79(uint32_t *parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;

  integerValue1 = Unresolved_004ADA58(*parameter1,*parameter2,parameter1);
  if (integerValue1 != 0) {
    integerValue1 = Unresolved_004ADA58(parameter1[1],1,parameter1 + 1);
    if (integerValue1 != 0) {
      parameter1[2] = parameter1[2] + 1;
    }
  }
  integerValue1 = Unresolved_004ADA58(parameter1[1],parameter2[1],parameter1 + 1);
  if (integerValue1 != 0) {
    parameter1[2] = parameter1[2] + 1;
  }
  Unresolved_004ADA58(parameter1[2],parameter2[2],parameter1 + 2);
  return;
}
