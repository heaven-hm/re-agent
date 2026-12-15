/*
 * Project I.G.I. (2000) - decompiled function 00411300
 *
 * Name      : HumanPlayer_FadeHitFlash
 * Module    : human
 * Signature : void HumanPlayer_FadeHitFlash(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_FadeHitFlash(int32_t parameter1)
{
  float floatValue1;
  float *floatPointer2;
  int32_t integerValue3;

  integerValue3 = 4;
  floatPointer2 = (float *)(parameter1 + 0xdcc);
  do {
    if ((*floatPointer2 != 0.0) &&
       (floatValue1 = *floatPointer2, *floatPointer2 = floatValue1 - 0.022222223, floatValue1 - 0.022222223 < 0.0)) {
      *floatPointer2 = 0.0;
    }
    floatPointer2 = floatPointer2 + 1;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  return;
}
