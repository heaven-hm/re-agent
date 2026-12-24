/*
 * Project I.G.I. (2000) - decompiled function 004DAA60
 *
 * Name      : Light_Add
 * Module    : light
 * Signature : Light * Light_Add(const Vec3f * direction_in, const Vec3f * color_in, const Vec3f * attenuation_in, char kind, char enabled_in)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

Light * Light_Add(const Vec3f * direction_in, const Vec3f * color_in, const Vec3f * attenuation_in, char kind, char enabled_in)
{
  uint32_t * direction = (uint32_t *)igi_ptr((uintptr_t)(direction_in));
  uint32_t * color = (uint32_t *)igi_ptr((uintptr_t)(color_in));
  uint32_t * unk18 = (uint32_t *)igi_ptr((uintptr_t)(attenuation_in));
  uint32_t unk24 = (uint32_t)(kind);
  uint32_t enabled = (uint32_t)(enabled_in);
  uint32_t * light_entry;

  light_entry = (uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(((uint32_t *)((uint8_t *)(globalData_00b041e4) + (globalData_00b041e8 * 4)))) * globalData_00b041f0 + globalData_00b041e0));
  *(int32_t *)igi_ptr((uintptr_t)(globalData_00b041f4 + (intptr_t)light_entry)) = globalData_00b041e8;
  globalData_00b041e8 = globalData_00b041e8 + 1;
  *light_entry = *direction;
  light_entry[1] = direction[1];
  light_entry[2] = direction[2];
  light_entry[3] = *color;
  light_entry[4] = color[1];
  light_entry[5] = color[2];
  light_entry[6] = *unk18;
  light_entry[7] = unk18[1];
  light_entry[8] = unk18[2];
  *(uint8_t *)(light_entry + 9) = unk24;
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)light_entry + 0x25)) = enabled;
  return (Light *)igi_guest_ptr((uint32_t)(0));

}
