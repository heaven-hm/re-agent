/*
 * Project I.G.I. (2000) - decompiled function 004A2800
 *
 * Name      : BandFilter_SetColor
 * Module    : fx
 * Signature : void BandFilter_SetColor(BandFilter * bandFilter, float floatValue, float floatValue2, float floatValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_SetColor(BandFilter * bandFilter, float floatValue, float floatValue2, float floatValue3)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(bandFilter));
  double result = (double)(floatValue);
  double group = (double)(floatValue2);
  double valueB = (double)(floatValue3);
  if (0.0 <= result) {
    if (1.0 < result) {
      result = 1.0;
    }
  }
  else {
    result = 0.0;
  }
  *(float *)(task + 100) = result;
  if (0.0 <= group) {
    if (1.0 < group) {
      group = 1.0;
    }
  }
  else {
    group = 0.0;
  }
  *(float *)(task + 0x68) = group;
  if (0.0 <= valueB) {
    if (valueB <= 1.0) {
      *(float *)(task + 0x6c) = valueB;
      return;
    }
    *(uint32_t *)(task + 0x6c) = 0x3f800000;
    return;
  }
  *(uint32_t *)(task + 0x6c) = 0;
  return;

}
