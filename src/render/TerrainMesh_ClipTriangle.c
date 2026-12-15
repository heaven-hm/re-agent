/*
 * Project I.G.I. (2000) - decompiled function 00512040
 *
 * Name      : TerrainMesh_ClipTriangle
 * Module    : render
 * Signature : uint32_t TerrainMesh_ClipTriangle(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t *arg7, uint32_t *arg8, uint32_t *arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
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

uint32_t TerrainMesh_ClipTriangle(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t *arg7, uint32_t *arg8, uint32_t *arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  uint32_t uVal10;
  uint32_t uVal11;

  uPtr8 = &globalData_00a7dab0;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr8 = *arg4;
    arg4 = arg4 + 1;
    uPtr8 = uPtr8 + 1;
  }
  uPtr8 = &globalData_00a7db10;
  for (iVal7 = 0xc; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr8 = *arg1;
    arg1 = arg1 + 1;
    uPtr8 = uPtr8 + 1;
  }
  uVal10 = *arg7;
  uVal1 = arg7[1];
  uVal2 = arg7[2];
  uVal3 = arg7[3];
  uPtr8 = &globalData_00a7dac8;
  _globalData_00a7da70 = uVal10;
  _globalData_00a7da74 = uVal1;
  _globalData_00a7da78 = uVal2;
  _globalData_00a7da7c = uVal3;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr8 = *arg5;
    arg5 = arg5 + 1;
    uPtr8 = uPtr8 + 1;
  }
  uPtr8 = &globalData_00a7db40;
  for (iVal7 = 0xc; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr8 = *arg2;
    arg2 = arg2 + 1;
    uPtr8 = uPtr8 + 1;
  }
  globalData_00a7da80 = *arg8;
  globalData_00a7da84 = arg8[1];
  globalData_00a7da88 = arg8[2];
  globalData_00a7da8c = arg8[3];
  uPtr8 = &globalData_00a7dae0;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr8 = *arg6;
    arg6 = arg6 + 1;
    uPtr8 = uPtr8 + 1;
  }
  uPtr8 = &globalData_00a7db70;
  for (iVal7 = 0xc; uVal6 = globalData_00a7da8c, uVal11 = globalData_00a7da84, iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr8 = *arg3;
    arg3 = arg3 + 1;
    uPtr8 = uPtr8 + 1;
  }
  globalData_00a7da90 = *arg9;
  globalData_00a7da94 = arg9[1];
  uVal4 = arg9[2];
  uVal5 = arg9[3];
  globalData_00a7da98 = uVal4;
  globalData_00a7da9c = uVal5;
  if ((arg10 & 0x10) == 0) {
    if ((arg11 & 0x10) != 0) {
      if ((arg12 & 0x10) != 0) {
        TerrainMesh_ClipEdge(1,0);
        TerrainMesh_ClipEdge(2,0);
        return;
      }
      _globalData_00a7daa0 = globalData_00a7da80;
      uPtr8 = &globalData_00a7dac8;
      uPtr9 = &globalData_00a7daf8;
      for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr9 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        uPtr9 = uPtr9 + 1;
      }
      uPtr8 = &globalData_00a7db40;
      uPtr9 = &globalData_00a7dba0;
      for (iVal7 = 0xc; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr9 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        uPtr9 = uPtr9 + 1;
      }
      _globalData_00a7daa4 = uVal11;
      _globalData_00a7daa8 = globalData_00a7da88;
      _globalData_00a7daac = uVal6;
      TerrainMesh_ClipEdge(1,0);
      TerrainMesh_ClipEdge(3,2);
      return;
    }
    if ((arg12 & 0x10) == 0) {
      return;
    }
    uVal11 = 0;
    uPtr8 = &globalData_00a7dae0;
    uPtr9 = &globalData_00a7daf8;
    _globalData_00a7daa0 = globalData_00a7da90;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    uPtr8 = &globalData_00a7db70;
    uPtr9 = &globalData_00a7dba0;
    _globalData_00a7daa8 = uVal4;
    for (iVal7 = 0xc; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    _globalData_00a7daa4 = globalData_00a7da94;
    uVal10 = 2;
    _globalData_00a7daac = uVal5;
  }
  else {
    if ((arg11 & 0x10) != 0) {
      TerrainMesh_ClipEdge(0,2);
      TerrainMesh_ClipEdge(1,2);
      return;
    }
    if ((arg12 & 0x10) != 0) {
      TerrainMesh_ClipEdge(0,1);
      TerrainMesh_ClipEdge(2,1);
      return;
    }
    uVal11 = 2;
    uPtr8 = &globalData_00a7dab0;
    uPtr9 = &globalData_00a7daf8;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    uPtr8 = &globalData_00a7db10;
    uPtr9 = &globalData_00a7dba0;
    _globalData_00a7daa0 = uVal10;
    for (iVal7 = 0xc; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    uVal10 = 0;
    _globalData_00a7daa4 = uVal1;
    _globalData_00a7daa8 = uVal2;
    _globalData_00a7daac = uVal3;
  }
  TerrainMesh_ClipEdge(uVal10,uVal11);
  TerrainMesh_ClipEdge(3,1);
  return;
}
