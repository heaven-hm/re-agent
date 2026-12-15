/*
 * Project I.G.I. (2000) - decompiled function 004123F0
 *
 * Name      : HumanPlayer_InputChannelHandler
 * Module    : human
 * Signature : uint32_t HumanPlayer_InputChannelHandler(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_InputChannelHandler(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;

  iVal1 = *arg2;
  if ((iVal1 < 0) || (0x27 < iVal1)) {
    arg2[1] = 0;
    return;
  }
  arg2[1] = (int32_t)(&globalPointer_string_Analog_X_00538720 + iVal1 * 4);
  return;
}
