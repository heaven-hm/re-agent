/*
 * Project I.G.I. (2000) - decompiled function 004A2800
 *
 * Name      : BandFilter_SetColor
 * Module    : fx
 * Signature : uint32_t BandFilter_SetColor(int32_t arg1, double arg2, double arg3, double arg4)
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

uint32_t BandFilter_SetColor(int32_t arg1, double arg2, double arg3, double arg4)
{
  if (0.0 <= arg2) {
    if (1.0 < arg2) {
      arg2 = 1.0;
    }
  }
  else {
    arg2 = 0.0;
  }
  *(float *)(arg1 + 100) = arg2;
  if (0.0 <= arg3) {
    if (1.0 < arg3) {
      arg3 = 1.0;
    }
  }
  else {
    arg3 = 0.0;
  }
  *(float *)(arg1 + 0x68) = arg3;
  if (0.0 <= arg4) {
    if (arg4 <= 1.0) {
      *(float *)(arg1 + 0x6c) = arg4;
      return;
    }
    *(uint32_t *)(arg1 + 0x6c) = 0x3f800000;
    return;
  }
  *(uint32_t *)(arg1 + 0x6c) = 0;
  return;
}
