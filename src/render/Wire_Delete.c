/*
 * Project I.G.I. (2000) - decompiled function 0043F360
 *
 * Name      : Wire_Delete
 * Module    : render
 * Signature : uint32_t Wire_Delete(int32_t weight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Wire_Delete(int32_t weight)
{
  uint32_t taskList0;
  int32_t deactivateEvent;

  taskList0 = Game_GetTaskList0(weight);
  QTaskList_Remove(taskList0);
  deactivateEvent = Task_GetId(weight);
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(weight + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(weight + 0x1c)])(weight);
    }
  }
  DynCube_Remove(*(uint32_t *)(weight + 0x68),weight);
  return 0;
}
