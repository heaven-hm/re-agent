/*
 * Project I.G.I. (2000) - decompiled function 004DA1D0
 *
 * Name      : HazeLayer_Open
 * Module    : fx
 * Signature : uint32_t HazeLayer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t HazeLayer_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  uVal1 = TaskType_New(string_Hazinglayers_0054866c,0x90,globalData_00548638,0,0);
  globalData_00a5e304 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0x11,HazeLayer_Push);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a5e304) & 0xFFFFULL))),0x12,HazeLayer_Pop);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a5e304) & 0xFFFFULL))),4,HazeLayer_Enter);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a5e304) & 0xFFFFULL))),5,HazeLayer_Leave);
  return;
}
