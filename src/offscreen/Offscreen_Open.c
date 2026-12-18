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

int Offscreen_Open(void)
{
  rt_native_method_enter(0x00498230u, "Offscreen_Open", 0u);
  int32_t intValue1;
  uint32_t * uintPtr2;

  globalData_00bcaaa0 = 0;
  globalData_00bcaaa4 = 0;
  uintPtr2 = &globalData_00bcaac0;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  globalData_00bcaaa8 = 0;
  return (int)(1);

}
