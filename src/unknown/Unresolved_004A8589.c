/*
 * Project I.G.I. (2000) - decompiled function 004A8589
 *
 * Name      : Unresolved_004A8589
 * Module    : unknown
 * Signature : long double Unresolved_004A8589(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6, uint32_t param7, uint32_t param8, uint32_t param9)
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

long double Unresolved_004A8589(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6, uint32_t param7, uint32_t param8, uint32_t param9)
{
  int32_t intValue1;
  uint32_t localVar_24;
  int32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t stackUint_8;

  localVar_20 = Unresolved_004A8637(param2);
  if (localVar_20 == 0) {
    Unresolved_004A87FC(param9,0xffff);
    Unresolved_004A8611(param1);
    return (long double)(double)((uint64_t)(((uint64_t)(param8) << 32) | ((uint64_t)(param7) & 0xFFFFFFFFULL)));
  }
  localVar_1c = param3;
  localVar_18 = param4;
  localVar_14 = param5;
  localVar_10 = param6;
  localVar_24 = param1;
  localVar_c = param7;
  stackUint_8 = param8;
  Unresolved_004A87FC(param9,0xffff);
  intValue1 = Unresolved_004AD36E(&localVar_24);
  if (intValue1 == 0) {
    Unresolved_004A8611(param1);
  }
  return (long double)(double)((uint64_t)(((uint64_t)(stackUint_8) << 32) | ((uint64_t)(localVar_c) & 0xFFFFFFFFULL)));
}
