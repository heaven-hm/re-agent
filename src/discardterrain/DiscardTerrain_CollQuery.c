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
  int32_t terrain_object = (int32_t)igi_guest_addr((const void *)(discardTerrain));
  int32_t * coll_query = (int32_t *)igi_ptr((uintptr_t)(collQuery));
  double * query_point;
  int32_t point_offset;
  int32_t point_index;

  point_index = 0;
  if (0 < coll_query[1]) {
    point_offset = 0;
    do {
      query_point = (double *)(point_offset + *coll_query);
      if (((*(double *)(terrain_object + 0x108) < *query_point != *(double *)(terrain_object + 0x120) < *query_point) &&
          (*(double *)(terrain_object + 0x110) < query_point[1] != *(double *)(terrain_object + 0x128) < query_point[1])) &&
         (*(double *)(terrain_object + 0x118) < query_point[2] != *(double *)(terrain_object + 0x130) < query_point[2])) {
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)coll_query + point_index + 0xc)) = 0;
      }
      point_index = point_index + 1;
      point_offset = point_offset + 0x18;
    } while (point_index < coll_query[1]);
  }
  return;

}
