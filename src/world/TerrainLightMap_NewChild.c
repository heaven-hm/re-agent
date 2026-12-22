/*
 * Project I.G.I. (2000) - decompiled function 004F8FE0
 *
 * Name      : TerrainLightMap_NewChild
 * Module    : world
 * Signature : TerrainLightMap * TerrainLightMap_NewChild(Task * task, TerrainLightMap * terrainLightMap, const Vec3d * vec3D)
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

TerrainLightMap * TerrainLightMap_NewChild(Task * task, TerrainLightMap * terrainLightMap, const Vec3d * vec3D)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(task));
  int32_t lightmap = (int32_t)igi_guest_addr((const void *)(terrainLightMap));
  uint32_t * place = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  char mode;
  uint16_t extraOutVar;
  int32_t intValue2;
  uint32_t changedEvent;
  int32_t intValue4;
  uint16_t extraOutVar00;
  uint32_t * uintPtr5;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
    intValue2 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    intValue2 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0);
  }
  *(uint8_t *)(intValue2 + 0xca) = 1;
  *(uint32_t *)(intValue2 + 0xb8) = *(uint32_t *)(lightmap + 0xb8);
  *(uint32_t *)(intValue2 + 0xd8) = *(uint32_t *)(lightmap + 0xd8);
  *(uint32_t *)(intValue2 + 0xd4) = *(uint32_t *)(lightmap + 0xd4);
  *(uint32_t *)(intValue2 + 0xbc) = *(uint32_t *)(lightmap + 0xbc);
  *(uint32_t *)(intValue2 + 0x108) = *(uint32_t *)(lightmap + 0x108);
  uintPtr5 = (uint32_t *)(intValue2 + 0x70);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr5 = *place;
    place = place + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  changedEvent = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)])(intValue2,0);
  }
  return (TerrainLightMap *)igi_guest_ptr((uint32_t)(intValue2));

}
