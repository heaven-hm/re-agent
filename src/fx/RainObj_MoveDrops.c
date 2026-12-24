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
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj)))));
  int32_t drop_count = *((int32_t *)igi_ptr((uintptr_t)((result + 0x2ca8))));
  if (0 < drop_count) {
    for (int32_t idx = 0; idx < drop_count; idx++) {
      int32_t drop = *((int32_t *)igi_ptr((uintptr_t)((result + 0x2b4c + idx * 4))));
      uint32_t x = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((drop + 0x0))))) + igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((drop + 0xc))))));
      uint32_t y = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((drop + 0x4))))) + igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((drop + 0x10))))));
      uint32_t z = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((drop + 0x8))))) + igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((drop + 0x14))))));
      *((uint32_t *)igi_ptr((uintptr_t)((drop + 0x0)))) = x;
      *((uint32_t *)igi_ptr((uintptr_t)((drop + 0x4)))) = y;
      *((uint32_t *)igi_ptr((uintptr_t)((drop + 0x8)))) = z;
      uint32_t limit = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((result + 0x2c7c))))) * igi_bits_float(0xbf000000u));
      if (igi_bits_float(z) < igi_bits_float(limit)) {
        RainObj_RemoveDrop(((RainObj *)igi_ptr((uintptr_t)((result)))), (int)(idx));
      }
    }
  }
  return;
}
