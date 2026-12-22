/*
 * Project I.G.I. (2000) - decompiled function 004F11F0
 *
 * Name      : Level_GetDebugInfoEvent
 * Module    : core
 * Signature : uint8_t Level_GetDebugInfoEvent(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint8_t Level_GetDebugInfoEvent(void)
{
  rt_native_method_enter(0x004F11F0u, "Level_GetDebugInfoEvent", 0u);
  return globalData_0054dda4;
}
