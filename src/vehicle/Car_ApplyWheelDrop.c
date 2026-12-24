/*
 * Project I.G.I. (2000) - decompiled function 0042EC30
 *
 * Name      : Car_ApplyWheelDrop
 * Module    : vehicle
 * Signature : void Car_ApplyWheelDrop(Car * car)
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

void Car_ApplyWheelDrop(Car * car)
{
  rt_native_method_enter(0x0042EC30u, "Car_ApplyWheelDrop", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(car)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((car)))));
  int32_t wheel_list;
  int32_t wheel_index;
  int32_t wheel_count;
  if (*((int32_t *)igi_ptr((uintptr_t)((object + 0x1b4)))) != 0) {
    wheel_list = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 0x1b4)))) + 0x2d4))));
    wheel_count = 0;
    if (0 < *((int32_t *)igi_ptr((uintptr_t)((wheel_list + 0x118))))) {
      do {
        wheel_index = *((int32_t *)igi_ptr((uintptr_t)((wheel_list + 0x124 + wheel_count * 0x14))));
        if (-1 < wheel_index) {
          uint32_t drop = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + wheel_index * 0x38 + 0x1d0))))) - igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((wheel_list + 0x25c))))));
          *((uint32_t *)igi_ptr((uintptr_t)((object + wheel_index * 0x38 + 0x1d0)))) = drop;
        }
        wheel_count = wheel_count + 1;
      } while (wheel_count < *((int32_t *)igi_ptr((uintptr_t)((wheel_list + 0x118)))));
    }
  }
  return;
}
