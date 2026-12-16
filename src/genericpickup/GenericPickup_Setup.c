/*
 * Project I.G.I. (2000) - decompiled function 0046C410
 *
 * Name      : GenericPickup_Setup
 * Module    : genericpickup
 * Signature : uint32_t GenericPickup_Setup(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.286, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

uint32_t GenericPickup_Setup(int32_t param1)
{
  uint32_t taskList2;
  int32_t deactivateEvent;

  taskList2 = Game_GetTaskList2();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList2)), (void *)(uintptr_t)((void *)0));
  if (*(char *)(param1 + 0x11a) != '\0') {
    Sector_RemoveObject((RigidDynCubeObj *)(uintptr_t)(param1));
    taskList2 = Game_GetWorld(param1);
    DynCube_Remove(taskList2);
  }
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(param1));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)])(param1);
    }
  }
  return 0;
}
