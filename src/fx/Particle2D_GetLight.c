/*
 * Project I.G.I. (2000) - decompiled function 004FD4E0
 *
 * Name      : Particle2D_GetLight
 * Module    : fx
 * Signature : void Particle2D_GetLight(Particle2DTask * particle2DTask, float * floatPtr)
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

void Particle2D_GetLight(Particle2DTask * particle2DTask, float * floatPtr)
{
  rt_native_method_enter(0x004FD4E0u, "Particle2D_GetLight", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(particle2DTask)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(particle2DTask))));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  __typeof__(0.0L) base_x = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00B818A0u));
  __typeof__(0.0L) base_y = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00B818A4u));
  __typeof__(0.0L) base_z = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00B818A8u));
  __typeof__(0.0L) sum_x = 0.0;
  __typeof__(0.0L) sum_y = 0.0;
  __typeof__(0.0L) sum_z = 0.0;
  int32_t count = *(int32_t *)igi_ptr((uintptr_t)0x00B041E8u);
  if (count >= 1) {
    uint32_t list = *(uint32_t *)igi_ptr((uintptr_t)0x00B041E4u);
    uint32_t stride = *(uint32_t *)igi_ptr((uintptr_t)0x00B041F0u);
    uint32_t base = *(uint32_t *)igi_ptr((uintptr_t)0x00B041E0u);
    for (int32_t index = 0; index < count; index++) {
      uint32_t item = *(uint32_t *)igi_ptr((uintptr_t)(list + (uint32_t)index * 4u)) * stride;
      uint32_t address = base + item;
      sum_x += (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(address + 0x0c)));
      sum_y += (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(address + 0x10)));
      sum_z += (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(address + 0x14)));
    }
  }
  __typeof__(0.0L) scale = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(task + 0xdc)));
  *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits((base_x + sum_x) * scale * (__typeof__(0.0L))255.0);
  *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits((base_y + sum_y) * scale * (__typeof__(0.0L))255.0);
  *(uint32_t *)igi_ptr((uintptr_t)(out + 8)) = igi_float_bits((base_z + sum_z) * scale * (__typeof__(0.0L))255.0);
  return;
}
