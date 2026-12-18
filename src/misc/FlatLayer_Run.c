/*
 * Project I.G.I. (2000) - decompiled function 0051DA90
 *
 * Name      : FlatLayer_Run
 * Module    : misc
 * Signature : void FlatLayer_Run(FlatLayer * flatLayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlatLayer_Run(FlatLayer * flatLayer)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(flatLayer));
  float floatValue1;
  float floatValue2;

  floatValue1 = *(float *)(length + 0x24c) + *(float *)(length + 0x254);
  *(float *)(length + 0x254) = floatValue1;
  floatValue2 = *(float *)(length + 0x250) + *(float *)(length + 600);
  *(float *)(length + 600) = floatValue2;
  while (1.0 < floatValue1) {
    floatValue1 = *(float *)(length + 0x254) - 1.0;
    *(float *)(length + 0x254) = floatValue1;
  }
  while (1.0 < floatValue2) {
    floatValue2 = *(float *)(length + 600) - 1.0;
    *(float *)(length + 600) = floatValue2;
  }
  floatValue1 = *(float *)(length + 0x254);
  while (floatValue1 < 0.0) {
    floatValue1 = *(float *)(length + 0x254) + 1.0;
    *(float *)(length + 0x254) = floatValue1;
  }
  floatValue1 = *(float *)(length + 600);
  while (floatValue1 < 0.0) {
    floatValue1 = *(float *)(length + 600) + 1.0;
    *(float *)(length + 600) = floatValue1;
  }
  return;

}
