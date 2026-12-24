/*
 * Project I.G.I. (2000) - decompiled function 004F70B0
 *
 * Name      : RainObj_MoveDrops
 * Module    : fx
 * Signature : void RainObj_MoveDrops(RainObj * rainObj)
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

void RainObj_MoveDrops(RainObj * rainObj)
{
  rt_native_method_enter(0x004F70B0u, "RainObj_MoveDrops", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(rainObj)));
  uint8_t * object = (uint8_t *)igi_ptr((uintptr_t)rainObj);
  int32_t index;
  uint32_t drop;

  index = 0;
  while (index < *((int32_t *)igi_ptr((uintptr_t)(object + 0x2ca8)))) {
    __typeof__(1.0) x;
    __typeof__(1.0) y;
    __typeof__(1.0) z;
    __typeof__(1.0) limit;

    drop = *((uint32_t *)igi_ptr((uintptr_t)(object + 0x2b4c + index * 4)));
    x = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(drop + 0x0c)))) +
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(drop + 0x00))));
    y = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(drop + 0x10)))) +
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(drop + 0x04))));
    z = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(drop + 0x14)))) +
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(drop + 0x08))));
    *((uint32_t *)igi_ptr((uintptr_t)(drop + 0x00))) = igi_float_bits(x);
    *((uint32_t *)igi_ptr((uintptr_t)(drop + 0x04))) = igi_float_bits(y);
    *((uint32_t *)igi_ptr((uintptr_t)(drop + 0x08))) = igi_float_bits(z);
    limit = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(object + 0x2c7c)))) *
        (__typeof__(1.0))igi_bits_float(0xbf000000u);
    if (z < limit) {
      RainObj_RemoveDrop(((RainObj *)igi_ptr((uintptr_t)(rainObj))), (int)index);
    }
    index = index + 1;
  }
  return;

}
