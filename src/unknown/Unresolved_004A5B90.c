/*
 * Project I.G.I. (2000) - decompiled function 004A5B90
 *
 * Name      : Unresolved_004A5B90
 * Module    : unknown
 * Signature : void Unresolved_004A5B90(uint32_t *parameter1,uint32_t *parameter2)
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

void Unresolved_004A5B90(uint32_t *parameter1,uint32_t *parameter2)
{
  for (; parameter1 < parameter2; parameter1 = parameter1 + 1) {
    if ((CodePointer *)*parameter1 != (CodePointer *)0x0) {
      (*(CodePointer *)*parameter1)();
    }
  }
  return;
}
