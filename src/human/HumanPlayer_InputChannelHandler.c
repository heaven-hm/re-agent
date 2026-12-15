/*
 * Project I.G.I. (2000) - decompiled function 004123F0
 *
 * Name      : HumanPlayer_InputChannelHandler
 * Module    : human
 * Signature : void HumanPlayer_InputChannelHandler(uint32_t parameter1,int32_t *parameter2)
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

void HumanPlayer_InputChannelHandler(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;

  integerValue1 = *parameter2;
  if ((integerValue1 < 0) || (0x27 < integerValue1)) {
    parameter2[1] = 0;
    return;
  }
  parameter2[1] = (int32_t)(&globalPointer_string_Analog_X_00538720 + integerValue1 * 4);
  return;
}
