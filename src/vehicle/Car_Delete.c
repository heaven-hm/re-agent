/*
 * Project I.G.I. (2000) - decompiled function 0042E940
 *
 * Name      : Car_Delete
 * Module    : vehicle
 * Signature : uint32_t Car_Delete(int32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_Delete(int32_t object)
{
  uint32_t world;
  int32_t deactivateEvent;

  Vehicle_Free(object);
  if (*(char *)(object + 0x2ed5) == '\0') {
    world = Game_GetWorld(object);
    DynCube_Remove(world);
  }
  world = Game_GetTaskList3(object);
  QTaskList_Remove(world);
  if (*(int32_t *)(object + 0x74c) != 0) {
    QTaskList_Free(*(int32_t *)(object + 0x74c));
  }
  deactivateEvent = Task_GetId(object);
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(object + 0x1c)])(object);
    }
  }
  VarString_Free(object + 0x928);
  VarString_Free(object + 0x978);
  VarString_Free(object + 0x9c8);
  world = Game_GetTaskList4(object);
  QTaskList_Remove(world);
  AIDetection_RemoveRefs(object + 0xa90);
  return 0;
}
