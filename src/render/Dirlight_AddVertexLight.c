/*
 * Project I.G.I. (2000) - decompiled function 00526150
 *
 * Name      : Dirlight_AddVertexLight
 * Module    : render
 * Signature : void Dirlight_AddVertexLight(Dirlight * dirlight, VertexLightArg * vertexLightArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_AddVertexLight(Dirlight * dirlight, VertexLightArg * vertexLightArg)
{
  rt_native_method_enter(0x00526150u, "Dirlight_AddVertexLight", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dirlight)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vertexLightArg)));
  uint32_t light = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dirlight)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vertexLightArg)))));
  uint32_t light_context = *(uint32_t *)igi_ptr((uintptr_t)(arg + 4u));
  uint32_t base = *(uint32_t *)igi_ptr((uintptr_t)(light_context + 0xc8u));
  uint32_t index = *(uint32_t *)igi_ptr((uintptr_t)arg);
  uint32_t entry = base + index * 12u + 4u;
  uint32_t count = *(uint32_t *)igi_ptr((uintptr_t)(entry + 8u));
  __typeof__(0.0L) color_x = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(light + 0x30u)));
  __typeof__(0.0L) color_y = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(light + 0x34u)));
  __typeof__(0.0L) color_z = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(light + 0x38u)));
  uint32_t model = *(uint32_t *)igi_ptr((uintptr_t)(light_context + 0x88u));
  __typeof__(0.0L) factor = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(model + 8u))) *
                            (__typeof__(0.0L))(__typeof__(0.0f))0.00024414062;

  factor = factor + factor;
  factor = factor * factor;
  color_x = factor * color_x;
  color_y = factor * color_y;
  color_z = factor * color_z;
  if ((int32_t)count > 0) {
    uint32_t weights = *(uint32_t *)igi_ptr((uintptr_t)entry);
    uint32_t targets = *(uint32_t *)igi_ptr((uintptr_t)(entry + 4u));
    uint32_t pointers_a = *(uint32_t *)igi_ptr((uintptr_t)(arg + 8u));
    uint32_t pointers_b = *(uint32_t *)igi_ptr((uintptr_t)(arg + 12u));
    for (uint32_t item = 0; item < count; item++) {
      __typeof__(0.0L) weight = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(weights + item * 4u)));
      __typeof__(0.0L) value_x = color_x * weight;
      __typeof__(0.0L) value_y = color_y * weight;
      __typeof__(0.0L) value_z = color_z * weight;
      uint32_t target = *(uint32_t *)igi_ptr((uintptr_t)(targets + item * 4u));
      uint32_t target_a = *(uint32_t *)igi_ptr((uintptr_t)(pointers_a + target * 4u));
      uint32_t target_b = *(uint32_t *)igi_ptr((uintptr_t)(pointers_b + target * 4u));
      value_y = value_y + value_y;
      value_z = value_z + value_z;
      value_x = (value_x + value_x) * (__typeof__(0.0L))(__typeof__(0.0f))0.5;
      for (uint32_t component = 0; component < 3u; component++) {
        __typeof__(0.0L) existing = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(target_a + component * 4u)));
        __typeof__(0.0L) add = component == 0u ? value_x : (component == 1u ? value_y * (__typeof__(0.0L))(__typeof__(0.0f))0.5
                                                                             : value_z * (__typeof__(0.0L))(__typeof__(0.0f))0.5);
        *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(target_a + component * 4u)) = (__typeof__(0.0f))(existing + add);
        existing = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(target_b + component * 4u)));
        *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(target_b + component * 4u)) = (__typeof__(0.0f))(existing + add);
      }
    }
  }
  return;

}
