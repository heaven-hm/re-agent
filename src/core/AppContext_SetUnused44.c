/*
 * Project I.G.I. (2000) - decompiled function 0048F200
 *
 * Name      : AppContext_SetUnused44
 * Module    : core
 * Signature : void AppContext_SetUnused44(int intValue)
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

void AppContext_SetUnused44(int intValue)
{
  rt_native_method_enter(0x0048F200u, "AppContext_SetUnused44", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t value = (uint32_t)(intValue);
  _globalData_005c8c04 = value;
  return;

}
