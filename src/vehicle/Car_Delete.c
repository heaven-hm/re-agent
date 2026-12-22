/*
 * Project I.G.I. (2000) - decompiled function 0042E940
 *
 * Name      : Car_Delete
 * Module    : vehicle
 * Signature : void Car_Delete(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Delete(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  uint32_t world;
  int32_t deactivateEvent;

  Vehicle_Free((Vehicle *)(uintptr_t)(object));
  if (*(char *)(object + 0x2ed5) == '\0') {
    world = Game_GetWorld(object);
    DynCube_Remove(world);
  }
  world = Game_GetTaskList3();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(world)), (void *)(uintptr_t)((void *)0));
  if (*(int32_t *)(object + 0x74c) != 0) {
    QTaskList_Free((QTaskList *)(uintptr_t)(*(int32_t *)(object + 0x74c)));
  }
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(object));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)])(object);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(object + 0x928));
  VarString_Free((VarString *)(uintptr_t)(object + 0x978));
  VarString_Free((VarString *)(uintptr_t)(object + 0x9c8));
  world = Game_GetTaskList4();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(world)), (void *)(uintptr_t)((void *)0));
  AIDetection_RemoveRefs((AIDetection *)(uintptr_t)(object + 0xa90));
  return;

}
