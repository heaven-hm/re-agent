/*
 * Project I.G.I. (2000) - decompiled function 004A7E96
 *
 * Name      : Unresolved_004A7E96
 * Module    : unknown
 * Signature : void Unresolved_004A7E96(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t *parameter4)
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

void Unresolved_004A7E96(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t *parameter4)
{
  do {
    if (parameter2 < 1) {
      return;
    }
    parameter2 = parameter2 + -1;
    Unresolved_004A7E61(parameter1,parameter3,parameter4);
  } while (*parameter4 != -1);
  return;
}
