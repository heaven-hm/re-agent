/*
 * Project I.G.I. (2000) - decompiled function 004A869B
 *
 * Name      : Unresolved_004A869B
 * Module    : unknown
 * Signature : long double Unresolved_004A869B(uint64_t parameter1,int16_t parameter2)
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

long double Unresolved_004A869B(uint64_t parameter1,int16_t parameter2)
{
  uint64_t localValue_c;

  localValue_c = (double)((uint64_t)(((uint64_t)((parameter2 + 0x3fe) * 0x10 | igi_subpiece16((const void *)&(parameter1), 6) & 0x800f) << 48) | ((uint64_t)((uint64_t)parameter1) & 0xFFFFFFFFFFFFULL)));
  return (long double)localValue_c;
}
