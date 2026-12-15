/*
 * Project I.G.I. (2000) - decompiled function 00505ED0
 *
 * Name      : TextureModifier_Leave
 * Module    : render
 * Signature : uint32_t TextureModifier_Leave(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TextureModifier_Leave(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  if (*(int32_t *)(arg1 + 0xdc) != 0) {
    iVal1 = globalData_00b97df8 + -1;
    iVal2 = globalData_00b97df8 + -5;
    globalData_00ba5060 = globalData_00ba5060 >> 8;
    globalData_00b97df8 = iVal1;
    if (-1 < iVal2) {
      globalData_00ba5060 = globalData_00ba5060 | *(int32_t *)(&globalData_00b97da0 + iVal2 * 4) * 0x1000000 + 1U;
    }
  }
  return;
}
