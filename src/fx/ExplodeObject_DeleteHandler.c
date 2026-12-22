/*
 * Project I.G.I. (2000) - decompiled function 00481BC0
 *
 * Name      : ExplodeObject_DeleteHandler
 * Module    : fx
 * Signature : void ExplodeObject_DeleteHandler(ExplodeObject * explodeObject)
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

void ExplodeObject_DeleteHandler(ExplodeObject * explodeObject)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  uint32_t taskList3;
  int32_t deactivateEvent;

  taskList3 = Game_GetTaskList3();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList3)), (void *)(uintptr_t)(explodeObject));
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(object));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)])(object);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(object + 0x194));
  Sector_RemoveObject((RigidDynCubeObj *)(uintptr_t)(object));
  DynCube_Remove(*(uint32_t *)(object + 0x68),object);
  return;

}
