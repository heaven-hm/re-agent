/*
 * Project I.G.I. (2000) - decompiled function 00487130
 *
 * Name      : StatusScreen_Close
 * Module    : menu
 * Signature : void StatusScreen_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Close(void)
{
  uint16_t extraOutVar;

  TaskEvent_Free(globalData_00540b5c);
  globalData_00540b5c = 0xff;
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8a74) & 0xFFFFULL)))));
  Alias_Remove((const char *)(uintptr_t)(string_STATUSSCREEN_00540d04));
  return;

}
