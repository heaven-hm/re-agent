/*
 * Project I.G.I. (2000) - decompiled function 004CE400
 *
 * Name      : Terrain_GetMaterial
 * Module    : world
 * Signature : void * Terrain_GetMaterial(Terrain * terrain, int index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
#include "../us_guest_types.h"

void * Terrain_GetMaterial(Terrain * terrain, int index)
{
  rt_native_method_enter(0x004CE400u, "Terrain_GetMaterial", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrain))))), (uint64_t)(uint32_t)(index));
  GuestTerrain *self = (GuestTerrain *)igi_ptr((uintptr_t)(terrain));
  return (void *)igi_ptr(self->materials[index]);

}
