/*
 * Project I.G.I. (2000) - decompiled function 004AA337
 *
 * Name      : Unresolved_004AA337
 * Module    : unknown
 * Signature : int32_t Unresolved_004AA337(int32_t param1)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AA337(int32_t param1)
{
  int32_t intValue1;
  bool byteValue2;

  if (param1 == -2) {
    globalData_009361fc = 1;
                    // WARNING: Could not recover jumptable at 0x004aa351. Too many branches
                    // WARNING: Treating indirect jump as call
    intValue1 = GetOEMCP();
    return intValue1;
  }
  if (param1 == -3) {
    globalData_009361fc = 1;
                    // WARNING: Could not recover jumptable at 0x004aa366. Too many branches
                    // WARNING: Treating indirect jump as call
    intValue1 = GetACP();
    return intValue1;
  }
  byteValue2 = param1 == -4;
  if (byteValue2) {
    param1 = globalData_009361f4;
  }
  globalData_009361fc = (uint32_t)byteValue2;
  return param1;
}
