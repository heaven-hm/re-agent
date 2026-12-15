/*
 * Project I.G.I. (2000) - decompiled function 004A7FA0
 *
 * Name      : MathSys_Invoke12
 * Module    : mathsys
 * Signature : int64_t MathSys_Invoke12(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4)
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

int64_t MathSys_Invoke12(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4)
{
  if (parameter4 == 0 && parameter2 == 0) {
    return (uint64_t)parameter1 * (uint64_t)parameter3;
  }
  return ((uint64_t)(((uint64_t)((int32_t)((uint64_t)parameter1 * (uint64_t)parameter3 >> 0x20) +
                  parameter2 * parameter3 + parameter1 * parameter4) << 32) | ((uint64_t)((int32_t)((uint64_t)parameter1 * (uint64_t)parameter3)) & 0xFFFFFFFFULL)));
}
