/*
 * Project I.G.I. (2000) - decompiled function 00498260
 *
 * Name      : Offscreen_Clear
 * Module    : offscreen
 * Signature : void Offscreen_Clear(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_Clear(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = globalData_00bcaaa8;
  for (unsignedValue1 = globalData_00bcaaa4 * globalData_00bcaaa0 & 0x3fffffff; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  for (integerValue2 = 0; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *(uint8_t *)unsignedPointer3 = 0;
    unsignedPointer3 = (uint32_t *)((int32_t)unsignedPointer3 + 1);
  }
  return;
}
