/*
 * Project I.G.I. (2000) - decompiled function 0052BF00
 *
 * Name      : DiscardTerrain_CollQuery
 * Module    : discardterrain
 * Signature : void DiscardTerrain_CollQuery(DiscardTerrain * discardTerrain, CollQuery * collQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_CollQuery(DiscardTerrain * discardTerrain, CollQuery * collQuery)
{
  rt_native_method_enter(0x0052BF00u, "DiscardTerrain_CollQuery", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(discardTerrain)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(collQuery)));
  uint32_t terrain = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(discardTerrain))));
  uint8_t * query = (uint8_t *)igi_ptr((uintptr_t)collQuery);
  uint32_t points = *(uint32_t *)igi_ptr((uintptr_t)query);
  int32_t count = *(int32_t *)igi_ptr((uintptr_t)(query + 4));
  __typeof__(1.0) min_x = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(terrain + 0x108));
  __typeof__(1.0) max_x = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(terrain + 0x120));
  __typeof__(1.0) min_y = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(terrain + 0x110));
  __typeof__(1.0) max_y = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(terrain + 0x128));
  __typeof__(1.0) min_z = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(terrain + 0x118));
  __typeof__(1.0) max_z = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(terrain + 0x130));
  for (int32_t index = 0; index < count; index++) {
    uint32_t point = points + (uint32_t)index * 24u;
    __typeof__(1.0) x = *(__typeof__(1.0) *)igi_ptr((uintptr_t)point);
    __typeof__(1.0) y = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(point + 8));
    __typeof__(1.0) z = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(point + 16));
    if ((min_x < x) != (max_x < x) && (min_y < y) != (max_y < y) && (min_z < z) != (max_z < z)) {
      *(uint8_t *)igi_ptr((uintptr_t)(query + 0x0c + (uint32_t)index)) = 0;
    }
  }
  return;
}
