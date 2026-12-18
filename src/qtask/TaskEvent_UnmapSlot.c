/*
 * Project I.G.I. (2000) - decompiled function 00401D50
 *
 * Name      : TaskEvent_UnmapSlot
 * Module    : qtask
 * Signature : void TaskEvent_UnmapSlot(uint8_t byteValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskEvent_UnmapSlot(uint8_t byteValue)
{
  uint32_t slot = (uint32_t)(byteValue);
  (&globalData_0054ff24)[*(char *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + (slot & 0xff)))] = 0xff;
  *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)&globalData_00a969e0 + (slot & 0xff))) = 0xff;
  TaskType_UpdateMasks();
  return;

}
