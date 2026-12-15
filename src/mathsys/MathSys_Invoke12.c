/*
 * Project I.G.I. (2000) - decompiled function 004A7FA0
 *
 * Name      : MathSys_Invoke12
 * Module    : mathsys
 * Signature : int64_t MathSys_Invoke12(uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mathsys.h"

int64_t MathSys_Invoke12(uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
{
  if (arg4 == 0 && arg2 == 0) {
    return (uint64_t)arg1 * (uint64_t)arg3;
  }
  return ((uint64_t)(((uint64_t)((int32_t)((uint64_t)arg1 * (uint64_t)arg3 >> 0x20) +
                  arg2 * arg3 + arg1 * arg4) << 32) | ((uint64_t)((int32_t)((uint64_t)arg1 * (uint64_t)arg3)) & 0xFFFFFFFFULL)));
}
