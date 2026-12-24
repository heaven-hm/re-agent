/*
 * Project I.G.I. (2000) - decompiled function 004F6FE0
 *
 * Name      : RainObj_IsCameraOutside
 * Module    : fx
 * Signature : int RainObj_IsCameraOutside(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int RainObj_IsCameraOutside(RainObj * rainObj)
{
  rt_native_method_enter(0x004F6FE0u, "RainObj_IsCameraOutside", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(rainObj)));
  uint8_t * object = (uint8_t *)igi_ptr((uintptr_t)rainObj);
  union { uint64_t bits; __typeof__(1.0) value; } d0, d1, d2, d3, d4, d5, d6;

  d0.bits = *((uint64_t *)igi_ptr((uintptr_t)((object + 0x2c38))));
  d1.bits = *((uint64_t *)igi_ptr((uintptr_t)((object + 0x2c18))));
  d2.bits = *((uint64_t *)igi_ptr((uintptr_t)((object + 0x2c08))));
  d3.bits = *((uint64_t *)igi_ptr((uintptr_t)((object + 0x2c10))));
  d4.bits = *((uint64_t *)igi_ptr((uintptr_t)((object + 0x2c20))));
  d5.bits = *((uint64_t *)igi_ptr((uintptr_t)((object + 0x2c40))));
  d6.bits = *((uint64_t *)igi_ptr((uintptr_t)((object + 0x2c28))));
  if (!(d0.value >= 0.0)) {
    return 0;
  }
  __typeof__(1.0) extent_sum = d1.value + d2.value + d3.value;
  if (igi_x87_equal(extent_sum, 0.0)) {
    return 1;
  }
  __typeof__(1.0) v1 = d0.value * 2048.0;
  if ((d4.value - v1) > d2.value) {
    return 1;
  }
  __typeof__(1.0) v2 = d5.value * 2048.0;
  if ((d6.value - v2) > d3.value) {
    return 1;
  }
  if (!(((v1 + d4.value) >= d2.value) && ((v2 + d6.value) >= d3.value))) {
    return 1;
  }
  return 0;

}
