/*
 * Project I.G.I. (2000) - decompiled function 004DA8D0
 *
 * Name      : Light_PushPoint
 * Module    : light
 * Signature : void Light_PushPoint(const Vec3d * position_in, const Vec3f * color_in, float range_in)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

void Light_PushPoint(const Vec3d * position_in, const Vec3f * color_in, float range_in)
{
  rt_native_method_enter(0x004DA8D0u, "Light_PushPoint", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(position_in)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(color_in)), (uint64_t)(uint32_t)(range_in));
  const uint32_t * position = (const uint32_t *)igi_ptr((uintptr_t)(position_in));
  const uint32_t * color = (const uint32_t *)igi_ptr((uintptr_t)(color_in));
  uint32_t range_bits;
  int32_t entry_offset;
  uint32_t word_index;

  range_bits = igi_float_bits(range_in);
  globalData_00b03f90 = globalData_00b03f90 + 1;
  if ((globalData_00b04260 < 10) && (globalData_00b03f90 < 0x18)) {
    entry_offset = globalData_00b04260 * 0x28;
    (&globalData_00b04200)[globalData_00b03df0] = globalData_00b04260 + 0x10000;
    globalData_00b03df0 = globalData_00b03df0 + 1;
    globalData_00b04260 = globalData_00b04260 + 1;
    for (word_index = 0; word_index < 6; word_index = word_index + 1) {
      *(uint32_t *)((char *)&globalData_00b03e00 + entry_offset + word_index * 4) = position[word_index];
    }
    *(uint32_t *)((char *)&globalData_00b03e18 + entry_offset) = color[0];
    *(uint32_t *)((char *)&globalData_00b03e1c + entry_offset) = color[1];
    *(uint32_t *)((char *)&globalData_00b03e20 + entry_offset) = color[2];
    *(uint32_t *)((char *)&globalData_00b03e24 + entry_offset) = range_bits;
  }
  return;

}
