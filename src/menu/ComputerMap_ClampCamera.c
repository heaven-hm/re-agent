/*
 * Project I.G.I. (2000) - decompiled function 0046A200
 *
 * Name      : ComputerMap_ClampCamera
 * Module    : menu
 * Signature : uint32_t ComputerMap_ClampCamera(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMap_ClampCamera(void)
{
  rt_native_method_enter(0x0046A200u, "ComputerMap_ClampCamera", 0u);
  uint8_t * limit = ((uint8_t *)igi_ptr((uintptr_t)(ComputerLimit_Get())));
  union { __typeof__(1.0) value; uint64_t bits; } extent;
  union { __typeof__(1.0) value; uint64_t bits; } offset;
  union { __typeof__(1.0) value; uint64_t bits; } anchor;
  __typeof__(1.0) low;
  __typeof__(1.0) high;

  if (limit == 0) {
    return 0;
  }
  extent.value = (__typeof__(1.0))igi_bits_float(*(((uint32_t *)igi_ptr((uintptr_t)((limit + 0x18)))))) *
      (__typeof__(1.0))igi_bits_float(0x3f000000u) * (__typeof__(1.0))igi_bits_float(0x45800000u);
  anchor.bits = *(((uint64_t *)igi_ptr((uintptr_t)((limit + 0x00)))));
  offset.bits = *((uint64_t *)igi_ptr((uintptr_t)0x005bdd78u));
  low = offset.value - anchor.value;
  if (low < -extent.value) {
    low = -extent.value;
  }
  if (extent.value < low) {
    low = extent.value;
  }
  offset.value = low + anchor.value;
  *((uint64_t *)igi_ptr((uintptr_t)0x005bdd78u)) = offset.bits;
  anchor.bits = *(((uint64_t *)igi_ptr((uintptr_t)((limit + 0x08)))));
  offset.bits = *((uint64_t *)igi_ptr((uintptr_t)0x005bdd80u));
  high = offset.value - anchor.value;
  if (high < -extent.value) {
    high = -extent.value;
  }
  if (extent.value < high) {
    high = extent.value;
  }
  offset.value = high + anchor.value;
  *((uint64_t *)igi_ptr((uintptr_t)0x005bdd80u)) = offset.bits;
  anchor.bits = *(((uint64_t *)igi_ptr((uintptr_t)((limit + 0x10)))));
  offset.bits = *((uint64_t *)igi_ptr((uintptr_t)0x005bdd88u));
  offset.value = (offset.value - anchor.value) + anchor.value;
  *((uint64_t *)igi_ptr((uintptr_t)0x005bdd88u)) = offset.bits;
  return 0;
}
