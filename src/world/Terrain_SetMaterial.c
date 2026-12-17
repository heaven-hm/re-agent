/*
 * Project I.G.I. (2000) - decompiled function 004CE3E0
 *
 * Name      : Terrain_SetMaterial
 * Module    : world
 * Signature : void Terrain_SetMaterial(Terrain * t, int i, void * m)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Terrain_SetMaterial(Terrain * t, int i, void * m)
{
  rt_native_method_enter(0x004CE3E0u, "Terrain_SetMaterial", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)(i), (uint64_t)(uint32_t)igi_guest_addr((const void *)(m)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  int32_t index = (int32_t)(i);
  uint32_t matrix = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((m)))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xd3c + index * 4)))) = matrix;
  return;

}
