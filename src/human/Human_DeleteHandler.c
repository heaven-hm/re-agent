/*
 * Project I.G.I. (2000) - decompiled function 0045EF40
 *
 * Name      : Human_DeleteHandler
 * Module    : human
 * Signature : void Human_DeleteHandler(Human * human2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_DeleteHandler(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t taskList3;
  int32_t deactivateEvent;
  int32_t * ptrVal3;

  taskList3 = Game_GetTaskList3();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(taskList3)), (void *)(uintptr_t)(human2));
  QTaskList_Remove((QTaskList *)(uintptr_t)(globalData_005bdc24), (void *)(uintptr_t)(human));
  AIDetection_Remove((void *)(uintptr_t)(human));
  HumanCamera_RemoveHuman((Task *)(uintptr_t)(human));
  Human_RemoveRefs((Human *)(uintptr_t)(human));
  ptrVal3 = (int32_t *)(human + 0x854);
  deactivateEvent = 0x20;
  do {
    if (*ptrVal3 != 0) {
      Text_Free((Text *)(uintptr_t)(*ptrVal3));
    }
    ptrVal3 = ptrVal3 + 1;
    deactivateEvent = deactivateEvent + -1;
  } while (deactivateEvent != 0);
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(human));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)])(human);
    }
  }
  return;

}
