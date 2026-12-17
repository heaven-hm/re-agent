/*
 * Project I.G.I. (2000) - decompiled function 00491860
 *
 * Name      : Display_ClearCallbacks
 * Module    : display
 * Signature : void Display_ClearCallbacks(void)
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

void Display_ClearCallbacks(void)
{
  rt_native_method_enter(0x00491860u, "Display_ClearCallbacks", 0u);
  uint32_t * uintPtr1;

  uintPtr1 = &globalData_00c28a44;
  globalData_00bcadec = 0;
  globalData_00bcae00 = 0;
  globalData_00bcadfc = 0;
  do {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 2;
  } while ((int32_t)uintPtr1 < 0xc28b44);
  return;

}
