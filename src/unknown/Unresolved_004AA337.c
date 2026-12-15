/*
 * Project I.G.I. (2000) - decompiled function 004AA337
 *
 * Name      : Unresolved_004AA337
 * Module    : unknown
 * Signature : int32_t Unresolved_004AA337(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AA337(int32_t arg1)
{
  int32_t iVal1;
  bool bVal2;

  if (arg1 == -2) {
    globalData_009361fc = 1;
                    // WARNING: Could not recover jumptable at 0x004aa351. Too many branches
                    // WARNING: Treating indirect jump as call
    iVal1 = GetOEMCP();
    return iVal1;
  }
  if (arg1 == -3) {
    globalData_009361fc = 1;
                    // WARNING: Could not recover jumptable at 0x004aa366. Too many branches
                    // WARNING: Treating indirect jump as call
    iVal1 = GetACP();
    return iVal1;
  }
  bVal2 = arg1 == -4;
  if (bVal2) {
    arg1 = globalData_009361f4;
  }
  globalData_009361fc = (uint32_t)bVal2;
  return arg1;
}
