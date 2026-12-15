/*
 * Project I.G.I. (2000) - decompiled function 004B2760
 *
 * Name      : Math_ACosF
 * Module    : misc
 * Signature : uint32_t Math_ACosF(double coordX)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Math_ACosF(double coordX)
{
  double doubleValue1;

  doubleValue1 = (double)coordX;
  if (coordX < -1.0) {
    crt_acos87(0,0xbff00000);
    return 0;
  }
  if (1.0 < coordX) {
    doubleValue1 = 1.0;
  }
  crt_acos87(doubleValue1);
  return 0;
}
