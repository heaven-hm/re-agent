/*
 * Project I.G.I. (2000) - decompiled function 004FEB80
 *
 * Name      : TagItem_Shutdown
 * Module    : tagitem
 * Signature : void TagItem_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

void TagItem_Shutdown(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a7a500));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a7a4e4));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a7a4f0));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a7a4f8));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a7a4ec));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(_globalData_00a7a4f6) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7a4e0) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7a4fe) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a4e8) & 0xFFFFULL)))));
  TaskEvent_Free(globalData_00a7a4f4);
  return;

}
