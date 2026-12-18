/*
 * Project I.G.I. (2000) - decompiled function 0043A3C0
 *
 * Name      : AlarmLight_Delete
 * Module    : world
 * Signature : void AlarmLight_Delete(AlarmLight * alarmLight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Delete(AlarmLight * alarmLight)
{
  int32_t alphaAngle = (int32_t)igi_guest_addr((const void *)(alarmLight));
  uint32_t taskList3;
  int32_t deactivateEvent;

  taskList3 = Game_GetTaskList3();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList3)), (void *)(uintptr_t)(alarmLight));
  VarString_Free((VarString *)(uintptr_t)(alphaAngle + 0x1a4));
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(alphaAngle));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(alphaAngle + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(alphaAngle + 0x1c)])(alphaAngle);
    }
  }
  if (*(int32_t *)(alphaAngle + 0xe8) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(alphaAngle + 0xe8)));
  }
  Sector_RemoveObject((RigidDynCubeObj *)(uintptr_t)(alphaAngle));
  DynCube_Remove(*(uint32_t *)(alphaAngle + 0x68),alphaAngle);
  return;

}
