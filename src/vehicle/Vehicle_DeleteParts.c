/*
 * Project I.G.I. (2000) - decompiled function 004F4820
 *
 * Name      : Vehicle_DeleteParts
 * Module    : vehicle
 * Signature : void Vehicle_DeleteParts(Vehicle * vehicle)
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

void Vehicle_DeleteParts(Vehicle * vehicle)
{
  rt_native_method_enter(0x004F4820u, "Vehicle_DeleteParts", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vehicle))))));
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vehicle)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((vector + 0xe8)))) != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((vector + 0xe8)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((vector + 0xe8)))) = 0;
  }
  return;

}
