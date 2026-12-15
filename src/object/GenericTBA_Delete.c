/*
 * Project I.G.I. (2000) - decompiled function 00448160
 *
 * Name      : GenericTBA_Delete
 * Module    : object
 * Signature : uint32_t GenericTBA_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t GenericTBA_Delete(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;

  if (*(int32_t *)(arg1 + 0x250) != 0) {
    Mem_Free(*(int32_t *)(arg1 + 0x250));
    *(uint32_t *)(arg1 + 0x250) = 0;
  }
  uVal1 = Game_GetTaskList0(arg1);
  QTaskList_Remove(uVal1);
  uVal2 = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (uVal2 & 0xffff) * 4))(arg1);
  iVal3 = Task_GetId(arg1);
  if (-1 < iVal3) {
    iVal3 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
    }
  }
  VarString_Free(arg1 + 600);
  return;
}
