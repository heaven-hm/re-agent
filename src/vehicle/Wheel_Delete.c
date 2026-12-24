/*
 * Project I.G.I. (2000) - decompiled function 00430170
 *
 * Name      : Wheel_Delete
 * Module    : vehicle
 * Signature : void Wheel_Delete(Wheel * wheel)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Delete(Wheel * wheel)
{
  rt_native_method_enter(0x00430170u, "Wheel_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((wheel))))));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((wheel)))));
  int32_t intValue1;
  int16_t type;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((weight + 0x130))));
  type = Car_GetType();
  if (*((int16_t *)igi_ptr((uintptr_t)((intValue1 + 0x1c)))) == type) {
    *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x750)))) = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x750)))) + -1;
    *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x75c + *((int32_t *)igi_ptr((uintptr_t)((weight + 0x148)))) * 0x1c)))) = 0;
  }
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((weight + 0x68)))),weight);
  return;

}
