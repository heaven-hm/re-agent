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
  int32_t delta = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dirlight)))));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(vertexLightArg));
  uint32_t light_index = arg[0];
  uint32_t group_address = *(uint32_t *)igi_ptr((uintptr_t)(arg[1] + 0xc8u)) + 4u + light_index * 0xcu;
  uint32_t intensity_address = *(uint32_t *)igi_ptr((uintptr_t)(arg[1] + 0x88u)) + 8u;
  __typeof__(1.0) red;
  __typeof__(1.0) green;
  __typeof__(1.0) blue;
  __typeof__(1.0) scale;
  __typeof__(1.0) weight;
  __typeof__(1.0) vertex_red;
  __typeof__(1.0) vertex_green;
  __typeof__(1.0) vertex_blue;
  int32_t vertex_count;
  int32_t vertex;
  uint32_t weight_address;
  uint32_t index_address;
  uint32_t vertex_index;
  uint32_t first_out;
  uint32_t second_out;

  red = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(delta + 0x30)));
  green = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(delta + 0x34)));
  blue = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(delta + 0x38)));
  scale = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)intensity_address)) * (__typeof__(1.0))igi_bits_float(0x39800000u);
  scale = scale + scale;
  scale = scale * scale;
  red = scale * red;
  green = scale * green;
  blue = scale * blue;
  vertex_count = *(int32_t *)igi_ptr((uintptr_t)(group_address + 8u));
  vertex = 0;
  while (vertex < vertex_count) {
    weight_address = *(uint32_t *)igi_ptr((uintptr_t)group_address);
    index_address = *(uint32_t *)igi_ptr((uintptr_t)(group_address + 4u));
    weight = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(weight_address + (uint32_t)vertex * 4u)));
    vertex_red = red * weight;
    vertex_green = green * weight;
    vertex_blue = blue * weight;
    vertex_index = *(uint32_t *)igi_ptr((uintptr_t)(index_address + (uint32_t)vertex * 4u));
    first_out = *(uint32_t *)igi_ptr((uintptr_t)(arg[2] + vertex_index * 4u));
    second_out = *(uint32_t *)igi_ptr((uintptr_t)(arg[3] + vertex_index * 4u));
    vertex_green = vertex_green + vertex_green;
    vertex_blue = vertex_blue + vertex_blue;
    vertex_red = (vertex_red + vertex_red) * (__typeof__(1.0))0.5;
    *(uint32_t *)igi_ptr((uintptr_t)first_out) = igi_float_bits(vertex_red + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)first_out)));
    *(uint32_t *)igi_ptr((uintptr_t)(first_out + 4u)) = igi_float_bits(vertex_green * (__typeof__(1.0))0.5 + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(first_out + 4u))));
    *(uint32_t *)igi_ptr((uintptr_t)(first_out + 8u)) = igi_float_bits(vertex_blue * (__typeof__(1.0))0.5 + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(first_out + 8u))));
    *(uint32_t *)igi_ptr((uintptr_t)second_out) = igi_float_bits(vertex_red + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)second_out)));
    *(uint32_t *)igi_ptr((uintptr_t)(second_out + 4u)) = igi_float_bits(vertex_green * (__typeof__(1.0))0.5 + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(second_out + 4u))));
    *(uint32_t *)igi_ptr((uintptr_t)(second_out + 8u)) = igi_float_bits(vertex_blue * (__typeof__(1.0))0.5 + (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(second_out + 8u))));
    vertex = vertex + 1;
  }
  return;
}
