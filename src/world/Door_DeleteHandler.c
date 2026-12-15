/*
 * Project I.G.I. (2000) - decompiled function 00446AC0
 *
 * Name      : Door_DeleteHandler
 * Module    : world
 * Signature : uint32_t Door_DeleteHandler(int32_t data)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_DeleteHandler(int32_t data)
{
  uint32_t taskList0;
  int32_t deactivateEvent;

  taskList0 = Game_GetTaskList0(data);
  QTaskList_Remove(taskList0);
  if (*(int32_t *)(data + 0xe8) != 0) {
    Task_Delete(*(int32_t *)(data + 0xe8));
  }
  deactivateEvent = Task_GetId(data);
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(data + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(data + 0x1c)])(data);
    }
  }
  VarString_Free(data + 0x1a0);
  VarString_Free(data + 0x1f0);
  VarString_Free(data + 0x240);
  DynCube_Remove(*(uint32_t *)(data + 0x68),data);
  return 0;
}
