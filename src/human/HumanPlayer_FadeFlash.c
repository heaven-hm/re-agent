/*
 * Project I.G.I. (2000) - decompiled function 00411350
 *
 * Name      : HumanPlayer_FadeFlash
 * Module    : human
 * Signature : uint32_t HumanPlayer_FadeFlash(int32_t arg1)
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

uint32_t HumanPlayer_FadeFlash(int32_t arg1)
{
  float fVal1;

  if (*(float *)(arg1 + 0xddc) != 0.0) {
    if (*(float *)(arg1 + 0xddc) <= 1.0) {
      fVal1 = *(float *)(arg1 + 0xddc) - 0.016666668;
    }
    else {
      fVal1 = *(float *)(arg1 + 0xddc) - 0.011111111;
    }
    *(float *)(arg1 + 0xddc) = fVal1;
    if (*(float *)(arg1 + 0xddc) < 0.0) {
      *(uint32_t *)(arg1 + 0xddc) = 0;
    }
  }
  return;
}
