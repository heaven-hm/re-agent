/*
 * Project I.G.I. (2000) - decompiled function 00431AC0
 *
 * Name      : Heli_FindDoor
 * Module    : vehicle
 * Signature : Task * Heli_FindDoor(Heli * heli)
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

Task * Heli_FindDoor(Heli * heli)
{
  rt_native_method_enter(0x00431AC0u, "Heli_FindDoor", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(heli)));
  int32_t handle = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heli)))));
  uint32_t type;

  type = HeliDoor_GetType();
  return Task_FindChild(((Task *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((handle + 0xe8)))))))), (uint16_t)(type));

}
