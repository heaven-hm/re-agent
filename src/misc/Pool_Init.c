/*
 * Project I.G.I. (2000) - decompiled function 004B0B00
 *
 * Name      : Pool_Init
 * Module    : misc
 * Signature : uint32_t Pool_Init(int32_t *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Pool_Init(int32_t *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;

  if (arg4 < 4) {
    arg4 = 4;
  }
  arg1[5] = arg2;
  uVal3 = arg2 + 3 + arg4 & ~(arg4 - 1);
  iVal1 = Mem_Alloc((uVal3 + 4) * arg3,arg4);
  *arg1 = iVal1;
  iVal2 = 0;
  arg1[1] = uVal3 * arg3 + iVal1;
  arg1[3] = arg3;
  arg1[4] = uVal3;
  arg1[2] = 0;
  if (0 < arg3) {
    do {
      *(int32_t *)(arg1[1] + iVal2 * 4) = iVal2;
      iVal2 = iVal2 + 1;
    } while (iVal2 < arg3);
  }
  return;
}
