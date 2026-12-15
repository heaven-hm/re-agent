/*
 * Project I.G.I. (2000) - decompiled function 00499FA0
 *
 * Name      : Rain_SetAlpha
 * Module    : fx
 * Signature : uint32_t Rain_SetAlpha(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Rain_SetAlpha(int32_t arg1, double arg2)
{
  int32_t local_8;

  local_8 = (int32_t)(int64_t)ROUND(arg2 * -255.0);
  *(int32_t *)(arg1 + 0x56c8) = local_8 * -0x1000000 + 0xffffff;
  return;
}
