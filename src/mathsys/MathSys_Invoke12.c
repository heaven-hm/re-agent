/*
 * Project I.G.I. (2000) - decompiled function 004A7FA0
 *
 * Name      : MathSys_Invoke12
 * Module    : mathsys
 * Signature : int64_t MathSys_Invoke12(uint32_t param1, int32_t param2, uint32_t param3, int32_t param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mathsys.h"

int64_t MathSys_Invoke12(uint32_t param1, int32_t param2, uint32_t param3, int32_t param4)
{
  if (param4 == 0 && param2 == 0) {
    return (uint64_t)param1 * (uint64_t)param3;
  }
  return ((uint64_t)(((uint64_t)((int32_t)((uint64_t)param1 * (uint64_t)param3 >> 0x20) +
                  param2 * param3 + param1 * param4) << 32) | ((uint64_t)((int32_t)((uint64_t)param1 * (uint64_t)param3)) & 0xFFFFFFFFULL)));
}
