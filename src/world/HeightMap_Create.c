/*
 * Project I.G.I. (2000) - decompiled function 00506DE0
 *
 * Name      : HeightMap_Create
 * Module    : world
 * Signature : void HeightMap_Create(HeightMap * heightMap)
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

void HeightMap_Create(HeightMap * heightMap)
{
  rt_native_method_enter(0x00506DE0u, "HeightMap_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heightMap))))));
  GuestHeightMap *hmp = (GuestHeightMap *)igi_ptr((uintptr_t)(heightMap));
  hmp->lastHmp = -1;
  hmp->slot = -1;
  hmp->world = globalData_00a44344;
  hmp->moved = 1;
  hmp->dropToGround = 1;
  hmp->place.x = hmp->place.y = hmp->place.z = 0.0;
  hmp->min.x = hmp->min.y = hmp->min.z = 0.0;
  hmp->max.x = hmp->max.y = hmp->max.z = 0.0;
  hmp->shift = 12;
  hmp->hmpIndex = 0xFF;
  hmp->unkC4 = 0;
  hmp->exclusive = 0;
  hmp->size = 0x80;
  hmp->unkDD = 0;
  hmp->isChild = 0;
  hmp->unkEC = 0;
  hmp->shared = 0;
  hmp->children = 0;
  hmp->unkF0 = 0;
  hmp->unkF4 = 0;
  hmp->unkD0 = 8;
  hmp->unkD4 = 7;
  hmp->unkD8 = 7;
  hmp->unkE2 = 0;
  Random_Seed(((Random *)igi_ptr((uintptr_t)(US_HEIGHTMAP_RANDOM_BASE))), (unsigned int)(0x19111911));
  return;
}
