/*
 * Project I.G.I. (2000) - decompiled function 00434DA0
 *
 * Name      : Plane_SaveState
 * Module    : vehicle
 * Signature : void Plane_SaveState(Plane * plane, void ** msg)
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

void Plane_SaveState(Plane * plane, void ** msg)
{
  rt_native_method_enter(0x00434DA0u, "Plane_SaveState", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg))))));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;

  intValue1 = *message;
  Vehicle_SaveState(((Vehicle *)igi_ptr((uintptr_t)((param)))), ((void **)igi_ptr((uintptr_t)((message)))));
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x70)))) = *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82c))));
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x71)))) = *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82d))));
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x72)))) = *((uint8_t *)igi_ptr((uintptr_t)((param + 0x744))));
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x73)))) = *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82e))));
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x74)))) = *((uint8_t *)igi_ptr((uintptr_t)((param + 0x82f))));
  return;

}
