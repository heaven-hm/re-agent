/*
 * Project I.G.I. (2000) - decompiled function 00519710
 *
 * Name      : GFXCapsViewer_Open
 * Module    : misc
 * Signature : uint32_t GFXCapsViewer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t GFXCapsViewer_Open(void)
{
  uint32_t debugInfoEvent;

  globalData_00ba2028 = TaskType_New(string_GFXCapsViewer_0054ed2c,0x20,0x181,0,0);
  debugInfoEvent = Level_GetDebugInfoEvent(GFXCapsViewer_GetCaps);
  TaskType_SetHandler(globalData_00ba2028,debugInfoEvent);
  return 0;
}
