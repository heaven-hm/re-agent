/*
 * Project I.G.I. (2000) - decompiled function 00532344
 *
 * Name      : crt_shortsort
 * Module    : core
 * Signature : uint32_t crt_shortsort(uint32_t arg1, uint32_t arg2, int32_t arg3, CodePointer *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_shortsort(uint32_t arg1, uint32_t arg2, int32_t arg3, CodePointer *arg4)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;

  for (; arg1 < arg2; arg2 = arg2 - arg3) {
    uVal2 = arg1;
    uVal3 = arg1;
    while (uVal3 = uVal3 + arg3, uVal3 <= arg2) {
      iVal1 = (*arg4)(uVal3,uVal2);
      if (0 < iVal1) {
        uVal2 = uVal3;
      }
    }
    crt_swap(uVal2,arg2,arg3);
  }
  return;
}
