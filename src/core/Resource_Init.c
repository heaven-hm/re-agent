/*
 * Project I.G.I. (2000) - decompiled function 004B5E70
 *
 * Name      : Resource_Init
 * Module    : core
 * Signature : uint32_t Resource_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_Init(void)
{
  globalData_00943e38 = &globalData_00943e3c;
  globalData_00943e40 = &globalData_00943e38;
  _globalData_00943e3c = 0;
  Pool_Init(&globalData_00943e20,0x244,10000,0);
  _globalData_00943b90 = 0;
  return 0;
}
