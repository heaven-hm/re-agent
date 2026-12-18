/*
 * Project I.G.I. (2000) - decompiled function 004F8EF0
 *
 * Name      : TerrainLightMap_SetDrawInfo
 * Module    : world
 * Signature : void TerrainLightMap_SetDrawInfo(TerrainLightMap * terrainLightMap)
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

void TerrainLightMap_SetDrawInfo(TerrainLightMap * terrainLightMap)
{
  int32_t lightmap = (int32_t)igi_guest_addr((const void *)(terrainLightMap));
  int32_t entryOffset;
  int32_t intValue2;

  entryOffset = *(int32_t *)(lightmap + 0xd8) * 0x30;
  *(uint32_t *)(&globalData_00ba80c8 + entryOffset) = *(uint32_t *)(lightmap + 0x108);
  *(uint32_t *)(&globalData_00ba80b0 + entryOffset) = 0x3f800000;
  intValue2 = 0x17 - *(int32_t *)(lightmap + 0xb8);
  *(int32_t *)(&globalData_00ba80a4 + entryOffset) = intValue2;
  *(float *)(&globalData_00ba80b0 + entryOffset) =
       (1.0 / (float)(1 << ((uint8_t)intValue2 & 0x1f))) * *(float *)(&globalData_00ba80b0 + entryOffset);
  *(float *)(&globalData_00ba80b4 + entryOffset) = (256.0 / (float)*(int32_t *)(lightmap + 0xd4)) * 0.5;
  *(double *)(&globalData_00ba80b8 + entryOffset) =
       *(double *)(lightmap + 0x20) -
       (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(lightmap + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba80c0 + entryOffset) =
       *(double *)(lightmap + 0x28) -
       (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(lightmap + 0xb8) & 0x1f));
  return;

}
