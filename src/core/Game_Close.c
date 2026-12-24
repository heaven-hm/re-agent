/*
 * Project I.G.I. (2000) - decompiled function 004166C0
 *
 * Name      : Game_Close
 * Module    : core
 * Signature : void Game_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_Close(void)
{
  rt_native_method_enter(0x004166C0u, "Game_Close", 0u);

  TaskEvent_Free(globalData_0053954d);
  TaskEvent_Free(globalData_00539547);
  TaskEvent_Free(globalData_00539548);
  TaskEvent_Free(globalData_00539549);
  TaskEvent_Free(globalData_0053954a);
  TaskEvent_Free(globalData_0053954b);
  TaskEvent_Free(globalData_0053954c);
  TaskEvent_Free(globalData_00539546);
  TaskEvent_Free(globalData_00539545);
  TaskEvent_Free(globalData_00539544);
  TaskEvent_Free(globalData_00539543);
  TaskEvent_Free(globalData_00539542);
  TaskEvent_Free(globalData_00539541);
  TaskEvent_Free(globalData_00539540);
  TaskEvent_Free(globalData_0053954e);
  TaskType_Free(globalData_0057b1a2);
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_0057ba9c)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_0057baa0)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_0057baa4)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_0057baa8)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_0057baac)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_0057bab0)))));
  return;

}
