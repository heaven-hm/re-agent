/*
 * Project I.G.I. (2000) - decompiled function 0048F140
 *
 * Name      : AppContext_SetActive
 * Module    : core
 * Signature : void AppContext_SetActive(int intValue)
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

void AppContext_SetActive(int intValue)
{
  uint32_t active = (uint32_t)(intValue);
  globalData_005c8bfc = (int32_t)(char)active;
  if (globalData_005c8c18 != (CodePointer *)0x0) {
    (*globalData_005c8c18)(active,globalData_005c8c1c);
  }
  return;

}
