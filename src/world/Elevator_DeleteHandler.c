/*
 * Project I.G.I. (2000) - decompiled function 0043DCF0
 *
 * Name      : Elevator_DeleteHandler
 * Module    : world
 * Signature : void Elevator_DeleteHandler(Elevator * elevator)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_DeleteHandler(Elevator * elevator)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(elevator));
  int32_t deactivateEvent;
  int32_t intValue2;

  if (*(int32_t *)(entry + 0x63c) != 0) {
    Sound_Stop(*(int32_t *)(entry + 0x63c));
    *(uint32_t *)(entry + 0x63c) = 0;
  }
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(entry));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(entry + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(entry + 0x1c)])(entry);
    }
  }
  deactivateEvent = entry + 0x1c4;
  intValue2 = 10;
  do {
    VarString_Free((VarString *)(uintptr_t)(deactivateEvent));
    deactivateEvent = deactivateEvent + 0x50;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  VarString_Free((VarString *)(uintptr_t)(entry + 0x534));
  VarString_Free((VarString *)(uintptr_t)(entry + 0x4e4));
  VarString_Free((VarString *)(uintptr_t)(entry + 0x584));
  DynCube_Remove(*(uint32_t *)(entry + 0x68),entry);
  return;

}
