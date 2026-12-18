/*
 * Project I.G.I. (2000) - decompiled function 0051FA30
 *
 * Name      : MoveRigidObj_Delete
 * Module    : physics
 * Signature : void MoveRigidObj_Delete(MoveRigidObj * moveRigidObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Delete(MoveRigidObj * moveRigidObj)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(moveRigidObj));
  int32_t deactivateEvent;

  deactivateEvent = Task_GetId((Task *)(uintptr_t)(task));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)])(task);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(task + 0x1b4));
  DynCube_Remove(*(uint32_t *)(task + 0x68),task);
  Task_Delete((Task *)(uintptr_t)(*(uint32_t *)(task + 0xe8)));
  return;

}
