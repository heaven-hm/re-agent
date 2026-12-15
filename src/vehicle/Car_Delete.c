/*
 * Project I.G.I. (2000) - decompiled function 0042E940
 *
 * Name      : Car_Delete
 * Module    : vehicle
 * Signature : void Car_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Delete(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  Vehicle_Free(parameter1);
  if (*(char *)(parameter1 + 0x2ed5) == '\0') {
    unsignedValue1 = Game_GetWorld(parameter1);
    DynCube_Remove(unsignedValue1);
  }
  unsignedValue1 = Game_GetTaskList3(parameter1);
  DynObj_TryingToRemoveUnrigi(unsignedValue1);
  if (*(int32_t *)(parameter1 + 0x74c) != 0) {
    QTaskList_Free(*(int32_t *)(parameter1 + 0x74c));
  }
  integerValue2 = Task_GetId(parameter1);
  if (-1 < integerValue2) {
    integerValue2 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  VarString_Free(parameter1 + 0x928);
  VarString_Free(parameter1 + 0x978);
  VarString_Free(parameter1 + 0x9c8);
  unsignedValue1 = Game_GetTaskList4(parameter1);
  DynObj_TryingToRemoveUnrigi(unsignedValue1);
  AIDetection_RemoveRefs(parameter1 + 0xa90);
  return;
}
