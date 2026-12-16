/*
 * Project I.G.I. (2000) - decompiled function 0050FAE0
 *
 * Name      : TerrainMesh_SetupLighting
 * Module    : render
 * Signature : uint32_t TerrainMesh_SetupLighting(int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_SetupLighting(int32_t task)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  float * floatPtr7;
  uint32_t uintValue8;
  float * floatPtr9;
  uint32_t * uintPtr10;
  uint8_t byteValue11;
  int32_t intValue12;
  uint32_t localVar_414;
  uint32_t localVar_400 [256];

  if (globalData_00b041e8 != 0) {
    floatValue4 = 0.0;
    floatPtr9 = (float *)(uintptr_t)(int64_t)((*globalData_00b041e4 * globalData_00b041f0 + 0xc + globalData_00b041e0));
    intValue12 = 0x100;
    floatValue1 = *floatPtr9;
    floatValue2 = floatPtr9[1];
    floatValue3 = floatPtr9[2];
    uintPtr10 = localVar_400;
    do {
      localVar_414 = (uint32_t)(int64_t)ROUND(floatValue1 * floatValue4 + _globalData_00a7da20 * 255.0);
      uintValue5 = localVar_414;
      localVar_414 = (uint32_t)(int64_t)ROUND(floatValue2 * floatValue4 + _globalData_00a7da24 * 255.0);
      uintValue8 = localVar_414;
      localVar_414 = (uint32_t)(int64_t)ROUND(floatValue3 * floatValue4 + _globalData_00a7da28 * 255.0);
      if (0xff < uintValue5) {
        uintValue5 = 0xff;
      }
      if (0xff < uintValue8) {
        uintValue8 = 0xff;
      }
      if (0xff < localVar_414) {
        localVar_414 = 0xff;
      }
      intValue12 = intValue12 + -1;
      *uintPtr10 = (uintValue5 << 8 | uintValue8) << 8 | localVar_414;
      floatValue4 = floatValue4 + 1.0;
      uintPtr10 = uintPtr10 + 1;
    } while (intValue12 != 0);
    if (*(int32_t *)(task + 0xdf4) != 0) {
      Mem_PushMode(1);
      Palette_Free((Palette *)(uintptr_t)(*(uint32_t *)(task + 0xdf4)));
      Palette_Create((Palette *)(uintptr_t)(*(uint32_t *)(task + 0xdf4)), (void *)(uintptr_t)(localVar_400), (int)(1));
      Mem_PopMode();
    }
    Mem_PushMode(1);
    Terrain_LoadLightmaps((Terrain *)(uintptr_t)(task));
    Mem_PopMode();
    QCube_FlushCache();
    byteValue11 = 0;
    floatPtr9 = &globalData_00c310a0;
    intValue12 = 0x19;
    do {
      floatValue1 = (float)(1 << ((uint8_t)intValue12 & 0x1f)) * (float)globalData_00b16c6c;
      intValue6 = Float_Log2(floatValue1 + floatValue1 + (float)(0x40000000 >> (byteValue11 & 0x1f)));
      floatValue1 = ((float)intValue6 - 130.0) * globalData_00a7da18;
      if (0.0 <= floatValue1) {
        if (255.0 < floatValue1) {
          floatValue1 = 255.0;
        }
      }
      else {
        floatValue1 = 0.0;
      }
      *floatPtr9 = floatValue1;
      byteValue11 = byteValue11 + 1;
      intValue12 = intValue12 + -1;
      floatPtr9 = floatPtr9 + 2;
    } while (-6 < intValue12);
    _globalData_00c310a4 = (globalData_00c310a0 - globalData_00c310a8) + (globalData_00c310a0 - globalData_00c310a8);
    floatPtr9 = &globalData_00c310a8;
    do {
      floatPtr7 = floatPtr9 + 2;
      floatPtr9[1] = floatPtr9[-2] - *floatPtr9;
      floatPtr9 = floatPtr7;
    } while ((int32_t)floatPtr7 < 0xc31198);
  }
  return 0;
}
