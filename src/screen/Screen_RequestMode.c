/*
 * Project I.G.I. (2000) - decompiled function 004E7540
 *
 * Name      : Screen_RequestMode
 * Module    : screen
 * Signature : uint32_t Screen_RequestMode(uint32_t * mode, uint32_t flag)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "screen.h"

uint32_t Screen_RequestMode(uint32_t * mode, uint32_t flag)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  if (globalData_00a5ea65 != '\0') {
    return 0;
  }
  uintPtr2 = &globalData_00a5e620;
  for (intValue1 = 0x47; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *mode;
    mode = mode + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  globalData_00a5ea64 = flag;
  globalData_00a5ea65 = 1;
  return 1;
}
