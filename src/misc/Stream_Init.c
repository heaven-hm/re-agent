/*
 * Project I.G.I. (2000) - decompiled function 00495A60
 *
 * Name      : Stream_Init
 * Module    : misc
 * Signature : void Stream_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Stream_Init(void)
{
  rt_native_method_enter(0x00495A60u, "Stream_Init", 0u);
  if (globalData_006840e9 != '\0') {
    globalData_005ca194 = 0;
    globalData_005ca190 = 0;
  }
  globalData_005ca1b4 = globalData_006840e9 != '\0';
  return;

}
