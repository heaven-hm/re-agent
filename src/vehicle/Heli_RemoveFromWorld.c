/*
 * Project I.G.I. (2000) - decompiled function 00432F90
 *
 * Name      : Heli_RemoveFromWorld
 * Module    : vehicle
 * Signature : void Heli_RemoveFromWorld(Heli * heli, void * dataPtr)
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

void Heli_RemoveFromWorld(Heli * heli, void * dataPtr)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(heli));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  uint32_t event1;
  uint32_t type;

  event1 = World_GetEvent1();
  type = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (type & 0xffff)])(handle,arg);
  if (*(int32_t **)(handle + 0x74c) != (int32_t *)0x0) {
    intValue1 = **(int32_t **)(handle + 0x74c);
    if (intValue1 != 0) {
      Sound_Stop(intValue1);
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(handle + 0x74c)));
    *(uint32_t *)(handle + 0x74c) = 0;
  }
  return;

}
