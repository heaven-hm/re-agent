/*
 * Project I.G.I. (2000) - decompiled function 00401F80
 *
 * Name      : Task_ClearGlobalFlags
 * Module    : qtask
 * Signature : void Task_ClearGlobalFlags(uint32_t uintValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_ClearGlobalFlags(uint32_t uintValue)
{
  rt_native_method_enter(0x00401F80u, "Task_ClearGlobalFlags", 1u, (uint64_t)(uint32_t)(uintValue));
  uint32_t flags = (uint32_t)(uintValue);
  globalData_00567c5c = globalData_00567c5c & ~flags;
  return;

}
