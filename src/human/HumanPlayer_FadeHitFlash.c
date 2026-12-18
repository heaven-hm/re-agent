/*
 * Project I.G.I. (2000) - decompiled function 00411300
 *
 * Name      : HumanPlayer_FadeHitFlash
 * Module    : human
 * Signature : void HumanPlayer_FadeHitFlash(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_FadeHitFlash(HumanPlayer * humanPlayer)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  float floatValue1;
  float * floatPtr2;
  int32_t intValue3;

  intValue3 = 4;
  floatPtr2 = (float *)(human + 0xdcc);
  do {
    if ((*floatPtr2 != 0.0) &&
       (floatValue1 = *floatPtr2, *floatPtr2 = floatValue1 - 0.022222223, floatValue1 - 0.022222223 < 0.0)) {
      *floatPtr2 = 0.0;
    }
    floatPtr2 = floatPtr2 + 1;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  return;

}
