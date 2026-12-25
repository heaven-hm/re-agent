/*
 * Project I.G.I. (2000) - decompiled function 00432F90
 *
 * Name      : Heli_RemoveFromWorld
 * Module    : vehicle
 * Signature : void Heli_RemoveFromWorld(Heli * heli, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_RemoveFromWorld(Heli * heli, void * dataPtr)
{
  rt_native_method_enter(0x00432F90u, "Heli_RemoveFromWorld", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(heli)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heli)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t event_id = (uint32_t)World_GetEvent1() & 0xffu;
  uint32_t type = (uint32_t)Vehicle_GetType() & 0xffffu;
  GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + (event_id * 0x180u + type) * 4u);
  uint32_t arguments[2] = { task, arg };
  (void)igi_call_guest(handler, 2u, arguments);
  uint32_t owner = *(uint32_t *)igi_ptr((uintptr_t)(task + 0x74cu));
  if (owner != 0u) {
    uint32_t sound = *(uint32_t *)igi_ptr((uintptr_t)owner);
    if (sound != 0u)
      (void)Sound_Stop((int32_t)sound);
    TaskRef_Remove((Task **)igi_ptr((uintptr_t)owner));
    *(uint32_t *)igi_ptr((uintptr_t)(task + 0x74cu)) = 0u;
  }
  return;
}
