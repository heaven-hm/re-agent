/*
 * Project I.G.I. (2000) - decompiled function 00518E50
 *
 * Name      : Water_TestPoints
 * Module    : fx
 * Signature : void Water_TestPoints(Water * water, WaterPointQuery * waterPointQuery)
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

void Water_TestPoints(Water * water, WaterPointQuery * waterPointQuery)
{
  rt_native_method_enter(0x00518E50u, "Water_TestPoints", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(water)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(waterPointQuery)));
  uint32_t water_addr = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(water))));
  uint8_t * query = (uint8_t *)igi_ptr((uintptr_t)waterPointQuery);
  uint32_t points = *(uint32_t *)igi_ptr((uintptr_t)query);
  int32_t count = *(int32_t *)igi_ptr((uintptr_t)(query + 4));
  uint32_t results = *(uint32_t *)igi_ptr((uintptr_t)(query + 8));
  uint32_t light = *(uint32_t *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)0x00A44344u) + 0xd64));
  __typeof__(0.0L) min_x = (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(water_addr + 0x4be8));
  __typeof__(0.0L) max_x = (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(water_addr + 0x4c00));
  __typeof__(0.0L) min_y = (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(water_addr + 0x4bf0));
  __typeof__(0.0L) max_y = (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(water_addr + 0x4c08));
  __typeof__(0.0L) height = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(water_addr + 0x4b78))) * (__typeof__(0.0L))0.5 +
      (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(water_addr + 0x4b8c)));
  for (int32_t index = 0; index < count; index++) {
    uint32_t point = points + (uint32_t)index * 24u;
    __typeof__(1.0) x = *(__typeof__(1.0) *)igi_ptr((uintptr_t)point);
    __typeof__(1.0) y = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(point + 8));
    __typeof__(1.0) z = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(point + 16));
    if (min_x <= x && x <= max_x && min_y <= y && y <= max_y && (__typeof__(0.0L))z < height) {
      *(uint32_t *)igi_ptr((uintptr_t)(results + (uint32_t)index * 4u)) = light;
    }
  }
  return;
}
