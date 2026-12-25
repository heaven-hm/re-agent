/*
 * Project I.G.I. (2000) - decompiled function 0052E180
 *
 * Name      : WaterMesh_Light
 * Module    : fx
 * Signature : void WaterMesh_Light(WaterMesh * waterMesh, float * floatPtr, const float * floatPtr2)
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

void WaterMesh_Light(WaterMesh * waterMesh, float * floatPtr, const float * floatPtr2)
{
  rt_native_method_enter(0x0052E180u, "WaterMesh_Light", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(waterMesh)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((waterMesh)))));
  uint32_t color_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((floatPtr)))));
  uint32_t normal_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((floatPtr2)))));
  __typeof__(1.0) normal_x;
  __typeof__(1.0) normal_y;
  __typeof__(1.0) normal_z;
  __typeof__(1.0) fog_scale;
  __typeof__(1.0) total_red;
  __typeof__(1.0) total_green;
  __typeof__(1.0) total_blue;
  __typeof__(1.0) layer_green;
  __typeof__(1.0) layer_blue;
  int32_t entry_address;
  int32_t entry_count;
  int32_t entry_index;
  uint32_t entries;
  uint32_t entry_slot;

  normal_x = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)normal_address));
  normal_y = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(normal_address + 4u)));
  layer_green = 0.0;
  layer_blue = 0.0;
  normal_z = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(normal_address + 8u))) * (__typeof__(1.0))0.1;
  fog_scale = normal_z;
  if (((normal_x != 0.0) || (normal_y != 0.0)) || (normal_z != 0.0)) {
    fog_scale = ((__typeof__(1.0))1.0 / SQRT(normal_y * normal_y + normal_x * normal_x + normal_z * normal_z)) * normal_z;
  }
  total_blue = 0.0;
  total_green = 0.0;
  total_red = 0.0;
  if ((int32_t)globalData_00b041e8 < 1) {
    total_red = 0.0;
  }
  else {
    entries = *(uint32_t *)igi_ptr((uintptr_t)0x00b041e4u);
    entry_count = (int32_t)globalData_00b041e8;
    entry_index = 0;
    do {
      entry_slot = *(uint32_t *)igi_ptr((uintptr_t)(entries + (uint32_t)entry_index * 4u));
      entry_address = (int32_t)(globalData_00b041f0 * entry_slot + globalData_00b041e0);
      if (0.0 < fog_scale) {
        total_red = fog_scale * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(entry_address + 0xcu))) + total_red;
        total_green = fog_scale * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(entry_address + 0x10u))) + total_green;
        total_blue = fog_scale * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(entry_address + 0x14u))) + total_blue;
      }
      entry_index = entry_index + 1;
      entry_count = entry_count - 1;
    } while (entry_count != 0);
    layer_green = total_green;
    layer_blue = total_blue;
  }
  *(uint32_t *)igi_ptr((uintptr_t)color_address) = igi_float_bits(total_red + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(weight + 0x4a54))));
  *(uint32_t *)igi_ptr((uintptr_t)(color_address + 4u)) = igi_float_bits(layer_green + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(weight + 0x4a58))));
  *(uint32_t *)igi_ptr((uintptr_t)(color_address + 8u)) = igi_float_bits(layer_blue + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(weight + 0x4a5c))));
  return;
}
