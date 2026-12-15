/*
 * Project I.G.I. (2000) - decompiled function 004A8CA0
 *
 * Name      : Unresolved_004A8CA0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A8CA0(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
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

uint32_t Unresolved_004A8CA0(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
{
  long double fVal1;
  uint32_t uVal2;
  long double fVal3;

  fVal1 = (long double)concatExtended(arg3, ((uint64_t)(((uint64_t)(arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL))));
  while (!CARRY4(arg2,arg2)) {
    if (arg1 == 0 && arg2 == 0) {
      return 0;
    }
    if ((arg3 & 0x7fff) != 0) {
      return arg3 & 0x7fff;
    }
    uVal2 = arg6 & 0x7fff;
    if (uVal2 == 0) {
      if (CARRY4(arg5,arg5)) {
        return arg5 * 2;
      }
    }
    else if ((uVal2 == 0x7fff) || (uVal2 = arg5 * 2, !CARRY4(arg5,arg5))) {
      return uVal2;
    }
    fVal3 = fVal1 * (long double)_globalData_005443f8;
    arg1 = igi_subpiece80((const void *)&(fVal3), 0);
    arg3 = (uint16_t)(igi_extended_shift((long double)fVal3, 0x40));
    arg2 = (uint32_t)(igi_extended_shift((long double)fVal3, 0x20));
  }
  uVal2 = arg2 * 2 ^ 0xe000000;
  if ((uVal2 & 0xe000000) != 0) {
    return uVal2;
  }
  uVal2 = (arg2 & 0x7fffffff) >> 0x1b;
  if ((&globalData_005443e0)[uVal2] == '\0') {
    return uVal2;
  }
  if (((arg3 & 0x7fff) == 0) || ((arg3 & 0x7fff) == 0x7fff)) {
    return arg3 & 0x7fff;
  }
  if ((arg6 & 0x7fff) == 1) {
    return 1;
  }
  return arg6 & 0x7fff;
}
