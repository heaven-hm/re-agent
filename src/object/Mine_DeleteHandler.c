/*
 * Project I.G.I. (2000) - decompiled function 00475D30
 *
 * Name      : Mine_DeleteHandler
 * Module    : object
 * Signature : void Mine_DeleteHandler(Mine * m)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_DeleteHandler(Mine * m)
{
  uint32_t matrix = (uint32_t)igi_guest_addr((const void *)(m));
  uint32_t taskList1;
  uint32_t type;

  taskList1 = Game_GetTaskList1();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList1)), (void *)(uintptr_t)((void *)0));
  taskList1 = Mine_GetList();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList1)), (void *)(uintptr_t)((void *)0));
  taskList1 = Game_GetCutsceneList();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList1)), (void *)(uintptr_t)((void *)0));
  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (type & 0xffff) * 4))(matrix);
  return;

}
