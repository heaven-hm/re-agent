/*
 * Project I.G.I. (2000) - decompiled function 00507D00
 *
 * Name      : HeightMap_Collect
 * Module    : world
 * Signature : void HeightMap_Collect(HeightMap * heightMap)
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

void HeightMap_Collect(HeightMap * heightMap)
{
  rt_native_method_enter(0x00507D00u, "HeightMap_Collect", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heightMap))))));
  GuestHeightMap *self = (GuestHeightMap *)igi_ptr((uintptr_t)(heightMap));
  int32_t *collBumpList = (int32_t *)igi_ptr((uintptr_t)(&globalData_00b97d40));
  if (self->hmpIndex >= 0 &&
      *((int32_t *)igi_ptr((uintptr_t)(&globalData_00ba2088 + self->slot * 0x30))) != 0) {
    collBumpList[globalData_00b97df4] = self->slot;
    globalData_00b97df4 = globalData_00b97df4 + 1;
  }
  return;

}
