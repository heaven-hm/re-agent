/*
 * Project I.G.I. (2000) - decompiled function 004A7E61
 *
 * Name      : Unresolved_004A7E61
 * Module    : unknown
 * Signature : void Unresolved_004A7E61(uint32_t parameter1,int32_t *parameter2,int32_t *parameter3)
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

void Unresolved_004A7E61(uint32_t parameter1,int32_t *parameter2,int32_t *parameter3)
{
  int32_t *pointerValue1;

  pointerValue1 = parameter2 + 1;
  *pointerValue1 = *pointerValue1 + -1;
  if (*pointerValue1 < 0) {
    parameter1 = crt_flsbuf(parameter1,parameter2);
  }
  else {
    *(uint8_t *)*parameter2 = (uint8_t)parameter1;
    *parameter2 = *parameter2 + 1;
    parameter1 = parameter1 & 0xff;
  }
  if (parameter1 == 0xffffffff) {
    *parameter3 = -1;
    return;
  }
  *parameter3 = *parameter3 + 1;
  return;
}
