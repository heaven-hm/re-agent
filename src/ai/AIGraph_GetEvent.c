/*
 * Project I.G.I. (2000) - decompiled function 005096A0
 *
 * Name      : AIGraph_GetEvent
 * Module    : ai
 * Signature : uint8_t AIGraph_GetEvent(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint8_t AIGraph_GetEvent(void)
{
  rt_native_method_enter(0x005096A0u, "AIGraph_GetEvent", 0u);
  if (globalData_0054e83e == 0xFF) {
    globalData_0054e83e = TaskEvent_Alloc(0);
  }
  return (uint8_t)(globalData_0054e83e);

}
