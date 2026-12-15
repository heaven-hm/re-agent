/*
 * Project I.G.I. (2000) - decompiled function 004A8589
 *
 * Name      : Unresolved_004A8589
 * Module    : unknown
 * Signature : long double Unresolved_004A8589(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3, uint32_t parameter4,uint32_t parameter5,uint32_t parameter6, uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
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

long double Unresolved_004A8589(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3, uint32_t parameter4,uint32_t parameter5,uint32_t parameter6, uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
{
  int32_t integerValue1;
  uint32_t localValue_24;
  int32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t stackUnsignedValue_8;

  localValue_20 = Unresolved_004A8637(parameter2);
  if (localValue_20 == 0) {
    Unresolved_004A87FC(parameter9,0xffff);
    Unresolved_004A8611(parameter1);
    return (long double)(double)((uint64_t)(((uint64_t)(parameter8) << 32) | ((uint64_t)(parameter7) & 0xFFFFFFFFULL)));
  }
  localValue_1c = parameter3;
  localValue_18 = parameter4;
  localValue_14 = parameter5;
  localValue_10 = parameter6;
  localValue_24 = parameter1;
  localValue_c = parameter7;
  stackUnsignedValue_8 = parameter8;
  Unresolved_004A87FC(parameter9,0xffff);
  integerValue1 = Unresolved_004AD36E(&localValue_24);
  if (integerValue1 == 0) {
    Unresolved_004A8611(parameter1);
  }
  return (long double)(double)((uint64_t)(((uint64_t)(stackUnsignedValue_8) << 32) | ((uint64_t)(localValue_c) & 0xFFFFFFFFULL)));
}
