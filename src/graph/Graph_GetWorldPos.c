/*
 * Project I.G.I. (2000) - decompiled function 004F92E0
 *
 * Name      : Graph_GetWorldPos
 * Module    : graph
 * Signature : void Graph_GetWorldPos(Vec3d * vec3D, Graph * graph)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_GetWorldPos(Vec3d * vec3D, Graph * graph)
{
  rt_native_method_enter(0x004F92E0u, "Graph_GetWorldPos", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(graph)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  uint8_t * group = (uint8_t *)igi_ptr((uintptr_t)graph);
  __typeof__(1.0) x;
  __typeof__(1.0) y;
  __typeof__(1.0) z;
  __typeof__(1.0) row0;
  __typeof__(1.0) row1;
  __typeof__(1.0) row2;

  x = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(group + 0x20)));
  y = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(group + 0x28)));
  z = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(group + 0x30)));
  if (*((uint8_t *)igi_ptr((uintptr_t)(group + 0x64))) != 0u) {
    uint8_t * matrix = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(group + 0x14)))));
    row0 = ((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x78)))) * z
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x74)))) * y)
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x70)))) * x;
    row1 = ((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x84)))) * z
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x80)))) * y)
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x7C)))) * x;
    row2 = ((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x90)))) * z
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x8C)))) * y)
          + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x88)))) * x;
    x = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(matrix + 0x20))) + row0;
    y = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(matrix + 0x28))) + row1;
    z = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(matrix + 0x30))) + row2;
  }
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(out + 0x00))) = x;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(out + 0x08))) = y;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(out + 0x10))) = z;
  return;
}
