/*
 * Project I.G.I. (2000) - decompiled function 0042BBA0
 *
 * Name      : Train_OnWorldEvent1
 * Module    : vehicle
 * Signature : void Train_OnWorldEvent1(Train * train, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_OnWorldEvent1(Train * train, void * dataPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(train));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t event1;
  uint32_t type;

  event1 = World_GetEvent1();
  type = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (type & 0xffff)])(task,arg);
  if (*(int32_t *)(task + 0x88c) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(task + 0x88c)));
    *(uint32_t *)(task + 0x88c) = 0;
  }
  return;

}
