/*
 * Project I.G.I. (2000) - decompiled function 0050FAE0
 *
 * Name      : TerrainMesh_SetupLighting
 * Module    : render
 * Signature : void TerrainMesh_SetupLighting(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_SetupLighting(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float *floatPointer7;
  uint32_t unsignedValue8;
  float *floatPointer9;
  uint32_t *unsignedPointer10;
  uint8_t byteValue11;
  int32_t integerValue12;
  uint32_t localValue_414;
  uint32_t localValue_400 [256];

  if (globalData_00b041e8 != 0) {
    floatValue4 = 0.0;
    floatPointer9 = (float *)(*globalData_00b041e4 * globalData_00b041f0 + 0xc + globalData_00b041e0);
    integerValue12 = 0x100;
    floatValue1 = *floatPointer9;
    floatValue2 = floatPointer9[1];
    floatValue3 = floatPointer9[2];
    unsignedPointer10 = localValue_400;
    do {
      localValue_414 = (uint32_t)(int64_t)ROUND(floatValue1 * floatValue4 + _globalData_00a7da20 * 255.0);
      unsignedValue5 = localValue_414;
      localValue_414 = (uint32_t)(int64_t)ROUND(floatValue2 * floatValue4 + _globalData_00a7da24 * 255.0);
      unsignedValue8 = localValue_414;
      localValue_414 = (uint32_t)(int64_t)ROUND(floatValue3 * floatValue4 + _globalData_00a7da28 * 255.0);
      if (0xff < unsignedValue5) {
        unsignedValue5 = 0xff;
      }
      if (0xff < unsignedValue8) {
        unsignedValue8 = 0xff;
      }
      if (0xff < localValue_414) {
        localValue_414 = 0xff;
      }
      integerValue12 = integerValue12 + -1;
      *unsignedPointer10 = (unsignedValue5 << 8 | unsignedValue8) << 8 | localValue_414;
      floatValue4 = floatValue4 + 1.0;
      unsignedPointer10 = unsignedPointer10 + 1;
    } while (integerValue12 != 0);
    if (*(int32_t *)(parameter1 + 0xdf4) != 0) {
      Qhash_Init(1);
      Palette_Free(*(uint32_t *)(parameter1 + 0xdf4));
      Palette_Create(*(uint32_t *)(parameter1 + 0xdf4),localValue_400,1);
      Qhash_Reset();
    }
    Qhash_Init(1);
    Terrain_LoadLightmaps(parameter1);
    Qhash_Reset();
    Render_IllegalAllocInfo();
    byteValue11 = 0;
    floatPointer9 = &globalData_00c310a0;
    integerValue12 = 0x19;
    do {
      floatValue1 = (float)(1 << ((uint8_t)integerValue12 & 0x1f)) * (float)globalData_00b16c6c;
      integerValue6 = Float_Log2(floatValue1 + floatValue1 + (float)(0x40000000 >> (byteValue11 & 0x1f)));
      floatValue1 = ((float)integerValue6 - 130.0) * globalData_00a7da18;
      if (0.0 <= floatValue1) {
        if (255.0 < floatValue1) {
          floatValue1 = 255.0;
        }
      }
      else {
        floatValue1 = 0.0;
      }
      *floatPointer9 = floatValue1;
      byteValue11 = byteValue11 + 1;
      integerValue12 = integerValue12 + -1;
      floatPointer9 = floatPointer9 + 2;
    } while (-6 < integerValue12);
    _globalData_00c310a4 = (globalData_00c310a0 - globalData_00c310a8) + (globalData_00c310a0 - globalData_00c310a8);
    floatPointer9 = &globalData_00c310a8;
    do {
      floatPointer7 = floatPointer9 + 2;
      floatPointer9[1] = floatPointer9[-2] - *floatPointer9;
      floatPointer9 = floatPointer7;
    } while ((int32_t)floatPointer7 < 0xc31198);
  }
  return;
}
