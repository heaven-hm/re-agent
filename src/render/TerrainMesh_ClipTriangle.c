/*
 * Project I.G.I. (2000) - decompiled function 00512040
 *
 * Name      : TerrainMesh_ClipTriangle
 * Module    : render
 * Signature : void TerrainMesh_ClipTriangle (uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6,uint32_t *parameter7,uint32_t *parameter8, uint32_t *parameter9,uint8_t parameter10,uint8_t parameter11,uint8_t parameter12)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_ClipTriangle (uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t *parameter5,uint32_t *parameter6,uint32_t *parameter7,uint32_t *parameter8, uint32_t *parameter9,uint8_t parameter10,uint8_t parameter11,uint8_t parameter12)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  uint32_t unsignedValue10;
  uint32_t unsignedValue11;

  unsignedPointer8 = &globalData_00a7dab0;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer8 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  unsignedPointer8 = &globalData_00a7db10;
  for (integerValue7 = 0xc; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer8 = *parameter1;
    parameter1 = parameter1 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  unsignedValue10 = *parameter7;
  unsignedValue1 = parameter7[1];
  unsignedValue2 = parameter7[2];
  unsignedValue3 = parameter7[3];
  unsignedPointer8 = &globalData_00a7dac8;
  _globalData_00a7da70 = unsignedValue10;
  _globalData_00a7da74 = unsignedValue1;
  _globalData_00a7da78 = unsignedValue2;
  _globalData_00a7da7c = unsignedValue3;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer8 = *parameter5;
    parameter5 = parameter5 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  unsignedPointer8 = &globalData_00a7db40;
  for (integerValue7 = 0xc; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer8 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  globalData_00a7da80 = *parameter8;
  globalData_00a7da84 = parameter8[1];
  globalData_00a7da88 = parameter8[2];
  globalData_00a7da8c = parameter8[3];
  unsignedPointer8 = &globalData_00a7dae0;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer8 = *parameter6;
    parameter6 = parameter6 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  unsignedPointer8 = &globalData_00a7db70;
  for (integerValue7 = 0xc; unsignedValue6 = globalData_00a7da8c, unsignedValue11 = globalData_00a7da84, integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer8 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  globalData_00a7da90 = *parameter9;
  globalData_00a7da94 = parameter9[1];
  unsignedValue4 = parameter9[2];
  unsignedValue5 = parameter9[3];
  globalData_00a7da98 = unsignedValue4;
  globalData_00a7da9c = unsignedValue5;
  if ((parameter10 & 0x10) == 0) {
    if ((parameter11 & 0x10) != 0) {
      if ((parameter12 & 0x10) != 0) {
        Terrain_CalculateNormals(1,0);
        Terrain_CalculateNormals(2,0);
        return;
      }
      _globalData_00a7daa0 = globalData_00a7da80;
      unsignedPointer8 = &globalData_00a7dac8;
      unsignedPointer9 = &globalData_00a7daf8;
      for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer9 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      unsignedPointer8 = &globalData_00a7db40;
      unsignedPointer9 = &globalData_00a7dba0;
      for (integerValue7 = 0xc; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer9 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      _globalData_00a7daa4 = unsignedValue11;
      _globalData_00a7daa8 = globalData_00a7da88;
      _globalData_00a7daac = unsignedValue6;
      Terrain_CalculateNormals(1,0);
      Terrain_CalculateNormals(3,2);
      return;
    }
    if ((parameter12 & 0x10) == 0) {
      return;
    }
    unsignedValue11 = 0;
    unsignedPointer8 = &globalData_00a7dae0;
    unsignedPointer9 = &globalData_00a7daf8;
    _globalData_00a7daa0 = globalData_00a7da90;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    unsignedPointer8 = &globalData_00a7db70;
    unsignedPointer9 = &globalData_00a7dba0;
    _globalData_00a7daa8 = unsignedValue4;
    for (integerValue7 = 0xc; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    _globalData_00a7daa4 = globalData_00a7da94;
    unsignedValue10 = 2;
    _globalData_00a7daac = unsignedValue5;
  }
  else {
    if ((parameter11 & 0x10) != 0) {
      Terrain_CalculateNormals(0,2);
      Terrain_CalculateNormals(1,2);
      return;
    }
    if ((parameter12 & 0x10) != 0) {
      Terrain_CalculateNormals(0,1);
      Terrain_CalculateNormals(2,1);
      return;
    }
    unsignedValue11 = 2;
    unsignedPointer8 = &globalData_00a7dab0;
    unsignedPointer9 = &globalData_00a7daf8;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    unsignedPointer8 = &globalData_00a7db10;
    unsignedPointer9 = &globalData_00a7dba0;
    _globalData_00a7daa0 = unsignedValue10;
    for (integerValue7 = 0xc; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer9 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    unsignedValue10 = 0;
    _globalData_00a7daa4 = unsignedValue1;
    _globalData_00a7daa8 = unsignedValue2;
    _globalData_00a7daac = unsignedValue3;
  }
  Terrain_CalculateNormals(unsignedValue10,unsignedValue11);
  Terrain_CalculateNormals(3,1);
  return;
}
