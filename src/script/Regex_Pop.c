/*
 * Project I.G.I. (2000) - decompiled function 004B0720
 *
 * Name      : Regex_Pop
 * Module    : script
 * Signature : uint32_t Regex_Pop(int32_t arg1, int32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6)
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

uint32_t Regex_Pop(int32_t arg1, int32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;

  iVal5 = *arg2;
  if (iVal5 < 1) {
    uVal6 = 0xffffffff;
    uVal3 = 0;
  }
  else {
    iVal4 = iVal5 + -1;
    uVal6 = *(uint32_t *)(arg1 + 0xc + iVal4 * 0x14);
    uVal3 = *(uint32_t *)(arg1 + 8 + iVal4 * 0x14);
    uVal1 = *(uint32_t *)(arg1 + 4 + iVal4 * 0x14);
    uVal2 = *(uint32_t *)(arg1 + iVal4 * 0x14);
    arg1 = arg1 + iVal4 * 0x14;
    if (*(int32_t *)(arg1 + 0x10) != 0) {
      *(int32_t *)(arg1 + 0x10) = *(int32_t *)(arg1 + 0x10) + -1;
      *(int32_t *)(arg1 + 8) = *(int32_t *)(arg1 + 8) + -1;
      iVal4 = iVal5;
    }
    if (arg4 != (uint32_t *)0x0) {
      *arg4 = uVal3;
    }
    if (arg5 != (uint32_t *)0x0) {
      *arg5 = uVal1;
    }
    if (arg6 != (uint32_t *)0x0) {
      *arg6 = uVal2;
    }
    uVal3 = 1;
    iVal5 = iVal4;
  }
  *arg2 = iVal5;
  if (arg3 != (uint32_t *)0x0) {
    *arg3 = uVal6;
  }
  return uVal3;
}
