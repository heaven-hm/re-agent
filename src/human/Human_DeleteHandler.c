/*
 * Project I.G.I. (2000) - decompiled function 0045EF40
 *
 * Name      : Human_DeleteHandler
 * Module    : human
 * Signature : uint32_t Human_DeleteHandler(int32_t human)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_DeleteHandler(int32_t human)
{
  uint32_t taskList3;
  int32_t deactivateEvent;
  int32_t * ptrVal3;

  taskList3 = Game_GetTaskList3(human);
  QTaskList_Remove(taskList3);
  QTaskList_Remove(globalData_005bdc24,human);
  AIDetection_Remove(human);
  HumanCamera_RemoveHuman(human);
  Human_RemoveRefs(human);
  ptrVal3 = (int32_t *)(human + 0x854);
  deactivateEvent = 0x20;
  do {
    if (*ptrVal3 != 0) {
      Text_Free(*ptrVal3);
    }
    ptrVal3 = ptrVal3 + 1;
    deactivateEvent = deactivateEvent + -1;
  } while (deactivateEvent != 0);
  deactivateEvent = Task_GetId(human);
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)])(human);
    }
  }
  return 0;
}
