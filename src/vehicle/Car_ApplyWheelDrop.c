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
  uint8_t * object = (uint8_t *)igi_ptr((uintptr_t)car);
  uint32_t bodyAddress = *((uint32_t *)igi_ptr((uintptr_t)((object + 0x1b4))));

  if (bodyAddress != 0) {
    uint8_t * body = (uint8_t *)igi_ptr((uintptr_t)bodyAddress);
    uint32_t modelAddress = *((uint32_t *)igi_ptr((uintptr_t)((body + 0x2d4))));
    uint8_t * model = (uint8_t *)igi_ptr((uintptr_t)modelAddress);
    int32_t count = *((int32_t *)igi_ptr((uintptr_t)((model + 0x118))));
    for (int32_t index = 0; index < count; index = index + 1) {
      int32_t wheel = *((int32_t *)igi_ptr((uintptr_t)((model + 0x124 + index * 0x14))));
      if (wheel >= 0) {
        uint8_t * slot = object + wheel * 0x38 + 0x1d0;
        __typeof__(1.0) value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((slot)))));
        value = value - (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((model + 0x25c)))));
        *((uint32_t *)igi_ptr((uintptr_t)((slot)))) = igi_float_bits(value);
      }
    }
  }
  return;

}
