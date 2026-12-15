/*
 * Project I.G.I. (2000) - decompiled function 004A2800
 *
 * Name      : BandFilter_SetColor
 * Module    : fx
 * Signature : void BandFilter_SetColor(int32_t parameter1,float parameter2,float parameter3,float parameter4)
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

void BandFilter_SetColor(int32_t parameter1,float parameter2,float parameter3,float parameter4)
{
  if (0.0 <= parameter2) {
    if (1.0 < parameter2) {
      parameter2 = 1.0;
    }
  }
  else {
    parameter2 = 0.0;
  }
  *(float *)(parameter1 + 100) = parameter2;
  if (0.0 <= parameter3) {
    if (1.0 < parameter3) {
      parameter3 = 1.0;
    }
  }
  else {
    parameter3 = 0.0;
  }
  *(float *)(parameter1 + 0x68) = parameter3;
  if (0.0 <= parameter4) {
    if (parameter4 <= 1.0) {
      *(float *)(parameter1 + 0x6c) = parameter4;
      return;
    }
    *(uint32_t *)(parameter1 + 0x6c) = 0x3f800000;
    return;
  }
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  return;
}
