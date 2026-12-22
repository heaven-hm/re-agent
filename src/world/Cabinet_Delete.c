/*
 * Project I.G.I. (2000) - decompiled function 00444660
 *
 * Name      : Cabinet_Delete
 * Module    : world
 * Signature : void Cabinet_Delete(Cabinet * cabinet)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Cabinet_Delete(Cabinet * cabinet)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cabinet));
  uint32_t taskList0;
  int32_t deactivateEvent;

  taskList0 = Game_GetTaskList0();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList0)), (void *)(uintptr_t)(cabinet));
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(count));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(count + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(count + 0x1c)])(count);
    }
  }
  if (*(int32_t *)(count + 0xe8) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0xe8)));
  }
  Sector_RemoveObject((RigidDynCubeObj *)(uintptr_t)(count));
  DynCube_Remove(*(uint32_t *)(count + 0x68),count);
  return;

}
