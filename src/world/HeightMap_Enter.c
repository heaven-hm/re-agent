/*
 * Project I.G.I. (2000) - decompiled function 00506F00
 *
 * Name      : HeightMap_Enter
 * Module    : world
 * Signature : void HeightMap_Enter(HeightMap * heightMap2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
#include "../us_guest_types.h"

void HeightMap_Enter(HeightMap * heightMap2)
{
  rt_native_method_enter(0x00506F00u, "HeightMap_Enter", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heightMap2))))));
  GuestHeightMap *heightMap = (GuestHeightMap *)igi_ptr(igi_guest_addr(heightMap2));
  GuestTerrainHmpState *worldState;
  GuestTerrainMap *maps;
  int32_t depth;
  int32_t bumpSlot;

  if (heightMap->hmpIndex < 0) {
    heightMap->shown = 0;
    return;
  }
  worldState = (GuestTerrainHmpState *)igi_ptr(heightMap->world);
  maps = (GuestTerrainMap *)igi_ptr(worldState->hmp);
  if (maps[heightMap->hmpIndex].data == 0) {
    heightMap->shown = 0;
    return;
  }
  heightMap->shown = 1;
  bumpSlot = heightMap->slot + 1;
  depth = *(int32_t *)igi_ptr(US_COLL_BUMP_DEPTH_ADDR);
  ((int32_t *)igi_ptr(US_COLL_BUMP_LIST_BASE))[depth] = bumpSlot;
  *(int32_t *)igi_ptr(US_COLL_BUMP_TOP_ADDR) = bumpSlot;
  *(int32_t *)igi_ptr(US_COLL_BUMP_DEPTH_ADDR) = depth + 1;
  return;
}
