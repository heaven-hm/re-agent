/*
 * Project I.G.I. (2000) - decompiled function 004F82B0
 *
 * Name      : TerrainLightMap_Show
 * Module    : world
 * Signature : void TerrainLightMap_Show(int32_t parameter1)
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

void TerrainLightMap_Show(int32_t parameter1)
{
  char characterValue1;

  characterValue1 = Level_IsRunning();
  if (characterValue1 == '\0') {
    if (*(int32_t *)(parameter1 + 0x108) != 0) {
      *(uint32_t *)(parameter1 + 0xe0) = 1;
      *(uint32_t *)(&globalData_00b97b20 + globalData_00b97d24 * 4) = *(uint32_t *)(parameter1 + 0xd8);
      globalData_00b97d24 = globalData_00b97d24 + 1;
      return;
    }
  }
  else if (*(int32_t *)(parameter1 + 0x108) != 0) {
    *(uint32_t *)(parameter1 + 0xe0) = 1;
    *(uint32_t *)(&globalData_00b97b20 + globalData_00b97d24 * 4) = *(uint32_t *)(parameter1 + 0xd8);
    globalData_00b97d24 = globalData_00b97d24 + 1;
    return;
  }
  *(uint32_t *)(parameter1 + 0xe0) = 0;
  return;
}
