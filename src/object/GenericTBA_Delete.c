/*
 * Project I.G.I. (2000) - decompiled function 00448160
 *
 * Name      : GenericTBA_Delete
 * Module    : object
 * Signature : void GenericTBA_Delete(GenericTBA * genericTBA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_Delete(GenericTBA * genericTBA)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(genericTBA));
  uint32_t taskList0;
  uint32_t type;
  int32_t deactivateEvent;

  if (*(int32_t *)(task + 0x250) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(task + 0x250)));
    *(uint32_t *)(task + 0x250) = 0;
  }
  taskList0 = Game_GetTaskList0();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)((void *)0));
  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (type & 0xffff) * 4))(task);
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(task));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)])(task);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(task + 600));
  return;

}
