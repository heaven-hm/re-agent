/*
 * Project I.G.I. (2000) - decompiled function 00512040
 *
 * Name      : TerrainMesh_ClipTriangle
 * Module    : render
 * Signature : void TerrainMesh_ClipTriangle(const TerrainClipVertex * terrainClipVertex, const TerrainClipVertex * terrainClipVertex2, const TerrainClipVertex * terrainClipVertex3, const double * doublePtr, const double * doublePtr2, const double * doublePtr3, const double * doublePtr4, const double * doublePtr5, const double * doublePtr6, int intValue, int intValue2, int intValue3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_ClipTriangle(const TerrainClipVertex * terrainClipVertex, const TerrainClipVertex * terrainClipVertex2, const TerrainClipVertex * terrainClipVertex3, const double * doublePtr, const double * doublePtr2, const double * doublePtr3, const double * doublePtr4, const double * doublePtr5, const double * doublePtr6, int intValue, int intValue2, int intValue3)
{
  uint32_t * vertex0 = (uint32_t *)igi_ptr((uintptr_t)(terrainClipVertex));
  uint32_t * vertex1 = (uint32_t *)igi_ptr((uintptr_t)(terrainClipVertex2));
  uint32_t * vertex2 = (uint32_t *)igi_ptr((uintptr_t)(terrainClipVertex3));
  uint32_t * point0 = (uint32_t *)igi_ptr((uintptr_t)(doublePtr));
  uint32_t * point1 = (uint32_t *)igi_ptr((uintptr_t)(doublePtr2));
  uint32_t * point2 = (uint32_t *)igi_ptr((uintptr_t)(doublePtr3));
  uint32_t * uv0 = (uint32_t *)igi_ptr((uintptr_t)(doublePtr4));
  uint32_t * uv1 = (uint32_t *)igi_ptr((uintptr_t)(doublePtr5));
  uint32_t * uv2 = (uint32_t *)igi_ptr((uintptr_t)(doublePtr6));
  uint32_t code0 = (uint32_t)(intValue);
  uint32_t code1 = (uint32_t)(intValue2);
  uint32_t code2 = (uint32_t)(intValue3);
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  uint32_t uintValue10;
  uint32_t uintValue11;

  uintPtr8 = &globalData_00a7dab0;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr8 = *point0;
    point0 = point0 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  uintPtr8 = &globalData_00a7db10;
  for (intValue7 = 0xc; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr8 = *vertex0;
    vertex0 = vertex0 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  uintValue10 = *uv0;
  uintValue1 = uv0[1];
  uintValue2 = uv0[2];
  uintValue3 = uv0[3];
  uintPtr8 = &globalData_00a7dac8;
  _globalData_00a7da70 = uintValue10;
  _globalData_00a7da74 = uintValue1;
  _globalData_00a7da78 = uintValue2;
  _globalData_00a7da7c = uintValue3;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr8 = *point1;
    point1 = point1 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  uintPtr8 = &globalData_00a7db40;
  for (intValue7 = 0xc; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr8 = *vertex1;
    vertex1 = vertex1 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  globalData_00a7da80 = *uv1;
  globalData_00a7da84 = uv1[1];
  globalData_00a7da88 = uv1[2];
  globalData_00a7da8c = uv1[3];
  uintPtr8 = &globalData_00a7dae0;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr8 = *point2;
    point2 = point2 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  uintPtr8 = &globalData_00a7db70;
  for (intValue7 = 0xc; uintValue6 = globalData_00a7da8c, uintValue11 = globalData_00a7da84, intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr8 = *vertex2;
    vertex2 = vertex2 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  globalData_00a7da90 = *uv2;
  globalData_00a7da94 = uv2[1];
  uintValue4 = uv2[2];
  uintValue5 = uv2[3];
  globalData_00a7da98 = uintValue4;
  globalData_00a7da9c = uintValue5;
  if ((code0 & 0x10) == 0) {
    if ((code1 & 0x10) != 0) {
      if ((code2 & 0x10) != 0) {
        TerrainMesh_ClipEdge((int)(1), (int)(0));
        TerrainMesh_ClipEdge((int)(2), (int)(0));
        return;
      }
      _globalData_00a7daa0 = globalData_00a7da80;
      uintPtr8 = &globalData_00a7dac8;
      uintPtr9 = &globalData_00a7daf8;
      for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
        *uintPtr9 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        uintPtr9 = uintPtr9 + 1;
      }
      uintPtr8 = &globalData_00a7db40;
      uintPtr9 = &globalData_00a7dba0;
      for (intValue7 = 0xc; intValue7 != 0; intValue7 = intValue7 + -1) {
        *uintPtr9 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        uintPtr9 = uintPtr9 + 1;
      }
      _globalData_00a7daa4 = uintValue11;
      _globalData_00a7daa8 = globalData_00a7da88;
      _globalData_00a7daac = uintValue6;
      TerrainMesh_ClipEdge((int)(1), (int)(0));
      TerrainMesh_ClipEdge((int)(3), (int)(2));
      return;
    }
    if ((code2 & 0x10) == 0) {
      return;
    }
    uintValue11 = 0;
    uintPtr8 = &globalData_00a7dae0;
    uintPtr9 = &globalData_00a7daf8;
    _globalData_00a7daa0 = globalData_00a7da90;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *uintPtr9 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintPtr8 = &globalData_00a7db70;
    uintPtr9 = &globalData_00a7dba0;
    _globalData_00a7daa8 = uintValue4;
    for (intValue7 = 0xc; intValue7 != 0; intValue7 = intValue7 + -1) {
      *uintPtr9 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    _globalData_00a7daa4 = globalData_00a7da94;
    uintValue10 = 2;
    _globalData_00a7daac = uintValue5;
  }
  else {
    if ((code1 & 0x10) != 0) {
      TerrainMesh_ClipEdge((int)(0), (int)(2));
      TerrainMesh_ClipEdge((int)(1), (int)(2));
      return;
    }
    if ((code2 & 0x10) != 0) {
      TerrainMesh_ClipEdge((int)(0), (int)(1));
      TerrainMesh_ClipEdge((int)(2), (int)(1));
      return;
    }
    uintValue11 = 2;
    uintPtr8 = &globalData_00a7dab0;
    uintPtr9 = &globalData_00a7daf8;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *uintPtr9 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintPtr8 = &globalData_00a7db10;
    uintPtr9 = &globalData_00a7dba0;
    _globalData_00a7daa0 = uintValue10;
    for (intValue7 = 0xc; intValue7 != 0; intValue7 = intValue7 + -1) {
      *uintPtr9 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintValue10 = 0;
    _globalData_00a7daa4 = uintValue1;
    _globalData_00a7daa8 = uintValue2;
    _globalData_00a7daac = uintValue3;
  }
  TerrainMesh_ClipEdge((int)(uintValue10), (int)(uintValue11));
  TerrainMesh_ClipEdge((int)(3), (int)(1));
  return;

}
