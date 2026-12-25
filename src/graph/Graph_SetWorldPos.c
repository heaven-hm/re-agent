/*
 * Project I.G.I. (2000) - decompiled function 004F93B0
 *
 * Name      : Graph_SetWorldPos
 * Module    : graph
 * Signature : void Graph_SetWorldPos(Graph * graph, const Vec3d * pos)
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

void Graph_SetWorldPos(Graph * graph, const Vec3d * pos)
{
  rt_native_method_enter(0x004F93B0u, "Graph_SetWorldPos", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graph)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)));
  uint8_t * group = (uint8_t *)igi_ptr((uintptr_t)graph);
  uint8_t * position = (uint8_t *)igi_ptr((uintptr_t)pos);
  __typeof__(1.0) x;
  __typeof__(1.0) y;
  __typeof__(1.0) z;
  __typeof__(1.0) local0;
  __typeof__(1.0) local1;
  __typeof__(1.0) local2;

  x = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x00)));
  y = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x08)));
  z = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x10)));
  if (*((uint8_t *)igi_ptr((uintptr_t)(group + 0x64))) != 0u) {
    uint8_t * matrix = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(group + 0x14)))));
    x = x - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(matrix + 0x20)));
    y = y - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(matrix + 0x28)));
    z = z - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(matrix + 0x30)));
    local0 = ((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x88)))) * z
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x7C)))) * y)
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x70)))) * x;
    local1 = ((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x8C)))) * z
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x80)))) * y)
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x74)))) * x;
    local2 = ((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x90)))) * z
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x84)))) * y)
            + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(matrix + 0x78)))) * x;
    x = local0;
    y = local1;
    z = local2;
  }
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(group + 0x20))) = x;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(group + 0x28))) = y;
  *((__typeof__(1.0) *)igi_ptr((uintptr_t)(group + 0x30))) = z;
  return;
}
