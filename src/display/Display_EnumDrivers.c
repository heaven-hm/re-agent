/*
 * Project I.G.I. (2000) - decompiled function 00491EF0
 *
 * Name      : Display_EnumDrivers
 * Module    : display
 * Signature : uint32_t Display_EnumDrivers(uint32_t context)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_EnumDrivers(uint32_t context)
{
  ImportThunk_DirectDrawEnumerateExA(Display_EnumDriverCB,context,7);
  return 0;
}
