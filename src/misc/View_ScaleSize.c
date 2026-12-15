/*
 * Project I.G.I. (2000) - decompiled function 00470F70
 *
 * Name      : View_ScaleSize
 * Module    : misc
 * Signature : uint32_t View_ScaleSize(int32_t arg1, float *arg2, float *arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t View_ScaleSize(int32_t arg1, float *arg2, float *arg3, double arg4)
{
  *arg2 = *(float *)(arg1 + 0x48) * *arg3 * (1.0 / arg4);
  arg2[1] = *(float *)(arg1 + 0x4c) * arg3[1] * (1.0 / arg4);
  return;
}
