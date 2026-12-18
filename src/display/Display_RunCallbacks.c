/*
 * Project I.G.I. (2000) - decompiled function 00491CA0
 *
 * Name      : Display_RunCallbacks
 * Module    : display
 * Signature : void Display_RunCallbacks(DisplayCallback * displayCallback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_RunCallbacks(DisplayCallback * displayCallback)
{
  uint32_t * list = (uint32_t *)igi_ptr((uintptr_t)(displayCallback));
  for (; list != (uint32_t *)0x0; list = (uint32_t *)*list) {
    (*(CodePointer *)list[1])();
  }
  return;

}
