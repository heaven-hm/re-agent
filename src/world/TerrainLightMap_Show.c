/*
 * Project I.G.I. (2000) - decompiled function 004F82B0
 *
 * Name      : TerrainLightMap_Show
 * Module    : world
 * Signature : void TerrainLightMap_Show(TerrainLightMap * lightMap)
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

void TerrainLightMap_Show(TerrainLightMap * lightMap)
{
  rt_native_method_enter(0x004F82B0u, "TerrainLightMap_Show", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lightMap))))));
  GuestTerrainLightMap *self = (GuestTerrainLightMap *)igi_ptr((uintptr_t)(lightMap));
  int32_t *visibleLightMaps = (int32_t *)igi_ptr((uintptr_t)(&globalData_00b97b20));
  (void)Level_IsRunning();
  if (self->texture != 0) {
    self->visible = 1;
    visibleLightMaps[globalData_00b97d24] = self->slot;
    globalData_00b97d24 = globalData_00b97d24 + 1;
    return;
  }
  self->visible = 0;
  return;

}
