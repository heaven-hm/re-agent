/*
 * Project I.G.I. (2000) - decompiled function 004A28F0
 *
 * Name      : BandFilter_NextCamera
 * Module    : fx
 * Signature : void BandFilter_NextCamera(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_NextCamera(void)
{
  rt_native_method_enter(0x004A28F0u, "BandFilter_NextCamera", 0u);
  if (globalData_00543d54 < 9) {
    globalData_00543d54 = globalData_00543d54 + 1;
    return;
  }
  globalData_00543d54 = 1;
  return;

}
