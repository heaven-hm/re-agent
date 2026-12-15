/*
 * Project I.G.I. (2000) - decompiled function 004A8589
 *
 * Name      : Unresolved_004A8589
 * Module    : unknown
 * Signature : long double Unresolved_004A8589(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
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

long double Unresolved_004A8589(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  int32_t iVal1;
  uint32_t local_24;
  int32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t stackU_8;

  local_20 = Unresolved_004A8637(arg2);
  if (local_20 == 0) {
    Unresolved_004A87FC(arg9,0xffff);
    Unresolved_004A8611(arg1);
    return (long double)(double)((uint64_t)(((uint64_t)(arg8) << 32) | ((uint64_t)(arg7) & 0xFFFFFFFFULL)));
  }
  local_1c = arg3;
  local_18 = arg4;
  local_14 = arg5;
  local_10 = arg6;
  local_24 = arg1;
  local_c = arg7;
  stackU_8 = arg8;
  Unresolved_004A87FC(arg9,0xffff);
  iVal1 = Unresolved_004AD36E(&local_24);
  if (iVal1 == 0) {
    Unresolved_004A8611(arg1);
  }
  return (long double)(double)((uint64_t)(((uint64_t)(stackU_8) << 32) | ((uint64_t)(local_c) & 0xFFFFFFFFULL)));
}
