/*
 * Project I.G.I. (2000) - decompiled function 004F8190
 *
 * Name      : TerrainLightMap_Create
 * Module    : world
 * Signature : void TerrainLightMap_Create(TerrainLightMap * lightMap)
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

void TerrainLightMap_Create(TerrainLightMap * lightMap)
{
  rt_native_method_enter(0x004F8190u, "TerrainLightMap_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lightMap))))));
  GuestTerrainLightMap *self = (GuestTerrainLightMap *)igi_ptr((uintptr_t)(lightMap));
  self->world = globalData_00a44344;
  self->place.x = 0;
  self->place.y = 0;
  self->place.z = 0;
  self->min.x = 0;
  self->min.y = 0;
  self->min.z = 0;
  self->max.x = 0;
  self->max.y = 0;
  self->max.z = 0;
  for (int32_t index = 0; index < 9; index++) {
    self->unkE4[index] = 0;
  }
  self->unkC0 = 0;
  self->unkC1 = 0;
  self->unkC2 = 0;
  self->unkC3 = 0;
  self->unkC4 = 0;
  self->unkC5 = 0;
  self->unkC6 = 0;
  self->placed = 0;
  self->unkC8 = 0;
  self->unkC9 = 0;
  self->isChild = 0;
  self->unkCB = 0;
  self->unkCC = 0;
  self->active = 0;
  self->unkD0 = 0x40;
  self->size = 0x40;
  self->slot = 0;
  self->lightmap = -1;
  self->shift = 10;
  self->texture = 0;
  self->children = 0;
  Random_Seed((Random *)igi_ptr((uintptr_t)(&globalData_00a76cd0)), 0x19111911u);
  return;

}
