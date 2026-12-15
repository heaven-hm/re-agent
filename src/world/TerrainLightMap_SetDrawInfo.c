/*
 * Project I.G.I. (2000) - decompiled function 004F8EF0
 *
 * Name      : TerrainLightMap_SetDrawInfo
 * Module    : world
 * Signature : void TerrainLightMap_SetDrawInfo(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_SetDrawInfo(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = *(int32_t *)(parameter1 + 0xd8) * 0x30;
  *(uint32_t *)(&globalData_00ba80c8 + integerValue1) = *(uint32_t *)(parameter1 + 0x108);
  *(uint32_t *)(&globalData_00ba80b0 + integerValue1) = 0x3f800000;
  integerValue2 = 0x17 - *(int32_t *)(parameter1 + 0xb8);
  *(int32_t *)(&globalData_00ba80a4 + integerValue1) = integerValue2;
  *(float *)(&globalData_00ba80b0 + integerValue1) =
       (1.0 / (float)(1 << ((uint8_t)integerValue2 & 0x1f))) * *(float *)(&globalData_00ba80b0 + integerValue1);
  *(float *)(&globalData_00ba80b4 + integerValue1) = (256.0 / (float)*(int32_t *)(parameter1 + 0xd4)) * 0.5;
  *(double *)(&globalData_00ba80b8 + integerValue1) =
       *(double *)(parameter1 + 0x20) -
       (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba80c0 + integerValue1) =
       *(double *)(parameter1 + 0x28) -
       (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f));
  return;
}
