/*
 * Project I.G.I. (2000) - decompiled function 004F4680
 *
 * Name      : Vehicle_Init
 * Module    : vehicle
 * Signature : void Vehicle_Init(Vehicle * vehicle)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_Init(Vehicle * vehicle)
{
  rt_native_method_enter(0x004F4680u, "Vehicle_Init", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vehicle))))));
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vehicle)))));
  PhysicsObj_Init(((PhysObj *)igi_ptr((uintptr_t)((vector)))));
  Vehicle_NewParts(((Vehicle *)igi_ptr((uintptr_t)((vector)))));
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x724)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x728)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x72c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x720)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x734)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x738)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x73c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0x730)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((vector + 0x744)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((vector + 0x745)))) = 1;
  return;

}
