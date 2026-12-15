/*
 * Project I.G.I. (2000) - decompiled function 004A5D20
 *
 * Name      : MathSys_Invoke7
 * Module    : mathsys
 * Signature : uint32_t MathSys_Invoke7(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *arg4)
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

uint32_t MathSys_Invoke7(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *arg4)
{
  uint32_t uVal1;

  uVal1 = 1;
  if ((*(uint32_t *)(arg1 + 4) & 6) != 0) {
    *arg4 = arg2;
    uVal1 = 3;
  }
  return uVal1;
}
