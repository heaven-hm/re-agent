/*
 * Project I.G.I. (2000) - decompiled function 00402240
 *
 * Name      : Flow_FocusChanged
 * Module    : core
 * Signature : void Flow_FocusChanged(int arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Flow_FocusChanged(int arg1)
{
  int32_t active = (int32_t)(arg1);
  if (active == 0) {
    Flow_PauseBegin();
    return;
  }
  Flow_PauseEnd();
  return;

}
