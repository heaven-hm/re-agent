/*
 * Project I.G.I. (2000) - decompiled function 004B0A10
 *
 * Name      : Regex_GetGroup
 * Module    : script
 * Signature : uint32_t Regex_GetGroup(uint8_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_GetGroup(uint8_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
  int32_t iVal1;
  int32_t iVal2;

  if (arg4 < globalData_009422e4) {
    if (arg2 != 0) {
      iVal1 = 0;
      iVal2 = iVal1;
      if (0 < arg2 + -1) {
        do {
          iVal2 = iVal1;
          if (*(int32_t *)(uintptr_t)(int64_t)((globalData_009422e0 + 4 + arg4 * 8)) + -1 <= iVal1) break;
          iVal2 = iVal1 + 1;
          arg1[iVal1] = *(uint8_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_009422e0 + arg4 * 8) + iVal1 + arg3));
          iVal1 = iVal2;
        } while (iVal2 < arg2 + -1);
      }
      arg1[iVal2] = 0;
      return 1;
    }
  }
  else if (arg2 != 0) {
    *arg1 = 0;
  }
  return 0;
}
