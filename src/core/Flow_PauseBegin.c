/*
 * Project I.G.I. (2000) - decompiled function 004028D0
 *
 * Name      : Flow_PauseBegin
 * Module    : core
 * Signature : void Flow_PauseBegin(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Flow_PauseBegin(void)
{
  rt_native_method_enter(0x004028D0u, "Flow_PauseBegin", 0u);
  if (globalData_00567c80 == 0) {
    globalData_00567c78 = Timer_GetMs();
  }
  globalData_00567c80 = globalData_00567c80 + 1;
  return;

}
