/*
 * Project I.G.I. (2000) - decompiled function 004A8A91
 *
 * Name      : Unresolved_004A8A91
 * Module    : unknown
 * Signature : long double Unresolved_004A8A91(uint32_t parameter1,int32_t parameter2)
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

long double Unresolved_004A8A91(uint32_t parameter1,int32_t parameter2)
{
  long double floatValue1;

  if ((igi_subpiece16((const void *)&(parameter2), 2) & 0x7ff0) == 0x7ff0) {
    floatValue1 = (long double)concatExtended(igi_subpiece16((const void *)&(parameter2), 2) | 0x7fff, ((uint64_t)(((uint64_t)(parameter2 << 0xb | parameter1 >> 0x15) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL))));
  }
  else {
    floatValue1 = (long double)(double)((uint64_t)(((uint64_t)(igi_subpiece16((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)));
  }
  return floatValue1;
}
