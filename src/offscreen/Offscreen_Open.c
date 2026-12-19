/*
 * Project I.G.I. (2000) - decompiled function 00498230
 *
 * Name      : Offscreen_Open
 * Module    : offscreen
 * Signature : int Offscreen_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

#define OFFSCREEN_SLOT_COUNT 6

int Offscreen_Open(void)
{
  rt_native_method_enter(0x00498230u, "Offscreen_Open", 0u);
  uint32_t *slot = &globalData_00bcaac0;

  globalData_00bcaaa0 = 0;
  globalData_00bcaaa4 = 0;
  for (int32_t remaining = OFFSCREEN_SLOT_COUNT; remaining != 0; remaining--) {
    *slot = 0;
    slot++;
  }
  globalData_00bcaaa8 = 0;
  return 1;
}
