/*
 * Project I.G.I. (2000) - decompiled function 0052C7F0
 *
 * Name      : SkyTask_Shutdown
 * Module    : fx
 * Signature : void SkyTask_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void SkyTask_Shutdown(void)
{
  uint16_t extraOutVar;

  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a84558));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f6e4) & 0xFFFFULL)))));
  globalData_0054f6e4 = 0x181;
  return;

}
