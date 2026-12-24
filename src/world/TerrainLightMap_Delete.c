/*
 * Project I.G.I. (2000) - decompiled function 004F86E0
 *
 * Name      : TerrainLightMap_Delete
 * Module    : world
 * Signature : void TerrainLightMap_Delete(TerrainLightMap * terrainLightMap)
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

void TerrainLightMap_Delete(TerrainLightMap * terrainLightMap)
{
  rt_native_method_enter(0x004F86E0u, "TerrainLightMap_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrainLightMap))))));
  int32_t lightmap = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((terrainLightMap)))));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;

  if (*((char *)igi_ptr((uintptr_t)((lightmap + 0xcd)))) != '\0') {
    if (*((char *)igi_ptr((uintptr_t)((lightmap + 0xca)))) == '\0') {
      intValue2 = *((int32_t *)igi_ptr((uintptr_t)((lightmap + 0xd8))));
      intValue3 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((lightmap + 0x68)))) + 0xdec))));
      intValue1 = intValue3 + -1;
      if (intValue2 != intValue1) {
        intValue3 = *((int32_t *)igi_ptr((uintptr_t)((&globalData_00bc009c + intValue3 * 4))));
        (&globalData_00bc00a0)[intValue2] = intValue3;
        *((int32_t *)igi_ptr((uintptr_t)((intValue3 + 0xd8)))) = intValue2;
      }
      *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((lightmap + 0x68)))) + 0xdec)))) = intValue1;
      if ((*((int32_t *)igi_ptr((uintptr_t)((lightmap + 0x108)))) != 0) && ((&globalData_00b81b24)[*((int32_t *)igi_ptr((uintptr_t)((lightmap + 0xdc)))) * 0xb] == 0)
         ) {
        Texture_Free(((Texture *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((lightmap + 0x108)))))))));
      }
    }
    DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((lightmap + 0x68)))),lightmap);
  }
  return;

}
