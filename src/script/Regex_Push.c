/*
 * Project I.G.I. (2000) - decompiled function 004B0690
 *
 * Name      : Regex_Push
 * Module    : script
 * Signature : uint32_t Regex_Push(int32_t arg1, int32_t *arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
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

uint32_t Regex_Push(int32_t arg1, int32_t *arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal2 = *arg2;
  if ((((iVal2 != 0) &&
       (iVal3 = arg1 + iVal2 * 0x14, *(int32_t *)(arg1 + -8 + iVal2 * 0x14) == arg3)) &&
      (*(int32_t *)(iVal3 + -0xc) == arg4 + -1)) && (*(int32_t *)(iVal3 + -0x14) == arg6)) {
    *(int32_t *)(iVal3 + -4) = *(int32_t *)(iVal3 + -4) + 1;
    *(int32_t *)(iVal3 + -0xc) = *(int32_t *)(iVal3 + -0xc) + 1;
    return;
  }
  iVal3 = iVal2 + 1;
  ptrVal1 = (int32_t *)(arg1 + iVal2 * 0x14);
  ptrVal1[4] = 0;
  ptrVal1[3] = arg3;
  ptrVal1[2] = arg4;
  ptrVal1[1] = arg5;
  *ptrVal1 = arg6;
  if (globalData_0093aad8 <= iVal3) {
    globalData_0093aad8 = iVal3;
  }
  *arg2 = iVal3;
  return;
}
