/*
 * Project I.G.I. (2000) - decompiled function 00407D00
 *
 * Name      : WeaponConfig_Shutdown
 * Module    : weapon
 * Signature : void WeaponConfig_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponConfig_Shutdown(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  ParamEnum_Free((ParamEnum *)(uintptr_t)(&globalData_005691f0));
  ParamEnum_Free((ParamEnum *)(uintptr_t)(&globalData_005690e0));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00569208));
  QTaskList_Free((QTaskList *)(uintptr_t)(_globalData_00569204));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005384c2) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005384c0) & 0xFFFFULL)))));
  TaskEvent_Free(globalData_005690d8);
  return;

}
