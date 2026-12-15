/*
 * Project I.G.I. (2000) - decompiled function 0042E940
 *
 * Name      : Car_Delete
 * Module    : vehicle
 * Signature : uint32_t Car_Delete(int32_t arg1)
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

uint32_t Car_Delete(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;

  Vehicle_Free(arg1);
  if (*(char *)(arg1 + 0x2ed5) == '\0') {
    uVal1 = Game_GetWorld(arg1);
    DynCube_Remove(uVal1);
  }
  uVal1 = Game_GetTaskList3(arg1);
  QTaskList_Remove(uVal1);
  if (*(int32_t *)(arg1 + 0x74c) != 0) {
    QTaskList_Free(*(int32_t *)(arg1 + 0x74c));
  }
  iVal2 = Task_GetId(arg1);
  if (-1 < iVal2) {
    iVal2 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
    }
  }
  VarString_Free(arg1 + 0x928);
  VarString_Free(arg1 + 0x978);
  VarString_Free(arg1 + 0x9c8);
  uVal1 = Game_GetTaskList4(arg1);
  QTaskList_Remove(uVal1);
  AIDetection_RemoveRefs(arg1 + 0xa90);
  return;
}
