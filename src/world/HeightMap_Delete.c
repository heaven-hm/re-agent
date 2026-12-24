/*
 * Project I.G.I. (2000) - decompiled function 00507340
 *
 * Name      : HeightMap_Delete
 * Module    : world
 * Signature : void HeightMap_Delete(HeightMap * heightMap)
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

#define US_HEIGHTMAP_SLOT_OWNERS 0x00A7AD0Cu /* parallel owner/link tables, free-slot index */
#define US_HEIGHTMAP_SLOT_LINKS  0x00A7AD10u
#define US_HEIGHTMAP_FREE_INDEX  0x00A7B250u
#define US_HEIGHTMAP_PRESENT     0x00B81920u /* per-.hmp present flags */

void HeightMap_Delete(HeightMap * heightMap)
{
  rt_native_method_enter(0x00507340u, "HeightMap_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heightMap))))));
  int32_t hitMask = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((heightMap)))));
  GuestHeightMap * map = (GuestHeightMap *)igi_ptr((uintptr_t)(hitMask));
  uint8_t * present = (uint8_t *)igi_ptr((uintptr_t)US_HEIGHTMAP_PRESENT);
  int32_t intValue1;

  if (map->isChild == '\0') {
    intValue1 = map->lastHmp;
    if ((intValue1 != -1) && (present[intValue1] == '\0')) {
      int32_t terrain = *((int32_t *)igi_ptr((uintptr_t)((map->world + 0xdd0))));
      uint32_t * hmp = (uint32_t *)igi_ptr((uintptr_t)((terrain + intValue1 * 0xc)));
      Mem_Free(((void *)igi_ptr((uintptr_t)((*hmp)))));
      *hmp = 0;
      *hmp = 0;
    }
    intValue1 = map->slot;
    if (intValue1 != -1) {
      if (intValue1 != globalData_00a7b250 + -1) {
        int32_t intValue2 = ((int32_t *)igi_ptr((uintptr_t)US_HEIGHTMAP_SLOT_OWNERS))[globalData_00a7b250];
        ((int32_t *)igi_ptr((uintptr_t)US_HEIGHTMAP_SLOT_LINKS))[intValue1] = intValue2;
        *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0xf8)))) = intValue1;
      }
      globalData_00a7b250 = globalData_00a7b250 + -1;
    }
  }
  DynCube_Remove(((int32_t)map->world),hitMask);
  return;

}
