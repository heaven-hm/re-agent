/*
 * Project I.G.I. (2000) - decompiled function 00499FF0
 *
 * Name      : Float_Log2
 * Module    : misc
 * Signature : uint32_t Float_Log2(int32_t parameter1)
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

uint32_t Float_Log2(int32_t parameter1)
{
  if (parameter1 + 0xc0800000U == 0 || parameter1 < 0x3f800000) {
    return 0;
  }
  return parameter1 + 0xc0800000U >> 0x14;
}
