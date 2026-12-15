/*
 * Project I.G.I. (2000) - decompiled function 004DAA00
 *
 * Name      : Light_Pop
 * Module    : light
 * Signature : uint32_t Light_Pop(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

uint32_t Light_Pop(void)
{
  if (globalData_00b03f90 == globalData_00b03df0) {
    globalData_00b03df0 = globalData_00b03df0 + -1;
  }
  globalData_00b03f90 = globalData_00b03f90 + -1;
  return 0;
}
