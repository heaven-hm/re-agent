/*
 * Project I.G.I. (2000) - decompiled function 00401D50
 *
 * Name      : TaskEvent_UnmapSlot
 * Module    : qtask
 * Signature : void TaskEvent_UnmapSlot(uint32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskEvent_UnmapSlot(uint32_t parameter1)
{
  (&globalData_0054ff24)[*(char *)((int32_t)&globalData_00a969e0 + (parameter1 & 0xff))] = 0xff;
  *(uint8_t *)((int32_t)&globalData_00a969e0 + (parameter1 & 0xff)) = 0xff;
  TaskType_UpdateMasks();
  return;
}
