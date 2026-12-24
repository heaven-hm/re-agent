/*
 * Project I.G.I. (2000) - decompiled function 00506F60
 *
 * Name      : HeightMap_Leave
 * Module    : world
 * Signature : void HeightMap_Leave(HeightMap * heightMap)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
#include "../us_guest_types.h"

void HeightMap_Leave(HeightMap * heightMap)
{
  rt_native_method_enter(0x00506F60u, "HeightMap_Leave", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heightMap))))));
  GuestHeightMap *self = (GuestHeightMap *)igi_ptr((uintptr_t)(heightMap));
  int32_t *collBumpList = (int32_t *)igi_ptr((uintptr_t)(&globalData_00b97d40));
  if (self->shown != 0) {
    globalData_00ba2058 = 0;
    int32_t newDepth = globalData_00b97df4 - 1;
    int32_t previousTop = newDepth - 1;
    globalData_00b97df4 = newDepth;
    if (previousTop >= 0) {
      globalData_00ba2058 = collBumpList[previousTop];
    }
  }
  return;

}
