/*
 * Project I.G.I. (2000) - decompiled function 00518AB0
 *
 * Name      : Water_PostDraw
 * Module    : fx
 * Signature : uint32_t Water_PostDraw(void)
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

uint32_t Water_PostDraw(void)
{
  globalData_00a81020 = globalData_00a81020 + -1;
  if (globalData_00a81020 == 0) {
    *(uint32_t *)(globalData_00a44344 + 0xdfc) = 0;
    return 0;
  }
  _globalData_00ba2040 = (double)*(float *)(*(int32_t *)(&globalData_00a80308 + globalData_00a81020 * 4) + 0x4c1c);
  *(uint8_t **)(globalData_00a44344 + 0xdfc) = &globalData_00ba2040;
  return 0;
}
