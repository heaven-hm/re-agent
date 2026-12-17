/*
 * Project I.G.I. (2000) - decompiled function 00506DE0
 *
 * Name      : HeightMap_Create
 * Module    : world
 * Signature : void HeightMap_Create(HeightMap * hm)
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
#include "../us_guest_types.h"

void HeightMap_Create(HeightMap * hm)
{
  rt_native_method_enter(0x00506DE0u, "HeightMap_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(hm)));
  GuestHeightMap *h = (GuestHeightMap *)igi_ptr((uintptr_t)(hm));
  h->lastHmp = -1;
  h->slot = -1;
  h->world = globalData_00a44344;
  h->moved = 1;
  h->dropToGround = 1;
  h->place.x = h->place.y = h->place.z = 0.0;
  h->min.x = h->min.y = h->min.z = 0.0;
  h->max.x = h->max.y = h->max.z = 0.0;
  h->shift = 12;
  h->hmpIndex = 0xFF;
  h->unkC4 = 0;
  h->exclusive = 0;
  h->size = 0x80;
  h->unkDD = 0;
  h->isChild = 0;
  h->unkEC = 0;
  h->shared = 0;
  h->children = 0;
  h->unkF0 = 0;
  h->unkF4 = 0;
  h->unkD0 = 8;
  h->unkD4 = 7;
  h->unkD8 = 7;
  h->unkE2 = 0;
  Random_Seed(((Random *)igi_ptr((uintptr_t)(US_HEIGHTMAP_RANDOM_BASE))), (unsigned int)(0x19111911));
  return;
}
