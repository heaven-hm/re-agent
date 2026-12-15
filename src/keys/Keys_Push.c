/*
 * Project I.G.I. (2000) - decompiled function 0048A6D0
 *
 * Name      : Keys_Push
 * Module    : keys
 * Signature : void Keys_Push(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keys.h"

void Keys_Push(uint32_t parameter1)
{
  uint32_t unsignedValue1;

  if (globalData_005c8ba4 < 0x1f) {
    unsignedValue1 = globalData_005c8ba0 + globalData_005c8ba4 & 0x8000001f;
    if ((int32_t)unsignedValue1 < 0) {
      unsignedValue1 = (unsignedValue1 - 1 | 0xffffffe0) + 1;
    }
    *(uint32_t *)(&globalData_005c8b20 + unsignedValue1 * 4) = parameter1;
    globalData_005c8ba4 = globalData_005c8ba4 + 1;
  }
  return;
}
