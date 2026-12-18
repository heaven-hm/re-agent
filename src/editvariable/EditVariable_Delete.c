/*
 * Project I.G.I. (2000) - decompiled function 00488A30
 *
 * Name      : EditVariable_Delete
 * Module    : editvariable
 * Signature : void EditVariable_Delete(EditVariable * editVariable)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

void EditVariable_Delete(EditVariable * editVariable)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(editVariable));
  int32_t deactivateEvent;

  Task_GetId((Task *)(uintptr_t)(vector));
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(vector));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(vector + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(vector + 0x1c)])(vector);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(vector + 0x38));
  VarString_Free((VarString *)(uintptr_t)(vector + 0x88));
  return;

}
