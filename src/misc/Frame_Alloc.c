/*
 * Project I.G.I. (2000) - decompiled function 00497800
 *
 * Name      : Frame_Alloc
 * Module    : misc
 * Signature : int32_t Frame_Alloc(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Frame_Alloc(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = globalData_006e5b98;
  globalData_006e5b98 = globalData_006e5b98 + parameter1;
  unsignedValue2 = globalData_006e5b98 - 0x684118;
  if (globalData_006e5ba0 < unsignedValue2) {
    globalData_006e5ba0 = unsignedValue2;
  }
  return integerValue1;
}
