/*
 * Project I.G.I. (2000) - decompiled function 0050FD20
 *
 * Name      : TerrainMesh_SetFog
 * Module    : render
 * Signature : void TerrainMesh_SetFog(const float * floatPtr, float floatValue)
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

void TerrainMesh_SetFog(const float * floatPtr, float floatValue)
{
  float * rgb = (float *)igi_ptr((uintptr_t)(floatPtr));
  double scale = (double)(floatValue);
  _globalData_00a7da30 = *rgb;
  _globalData_00a7da34 = rgb[1];
  _globalData_00a7da38 = rgb[2];
  globalData_00a7da18 = scale;
  if (0.0 <= _globalData_00a7da30) {
    if (1.0 < _globalData_00a7da30) {
      _globalData_00a7da30 = 1.0;
    }
  }
  else {
    _globalData_00a7da30 = 0.0;
  }
  if (0.0 <= _globalData_00a7da34) {
    if (1.0 < _globalData_00a7da34) {
      _globalData_00a7da34 = 1.0;
    }
  }
  else {
    _globalData_00a7da34 = 0.0;
  }
  if (0.0 <= _globalData_00a7da38) {
    if (1.0 < _globalData_00a7da38) {
      _globalData_00a7da38 = 1.0;
    }
  }
  else {
    _globalData_00a7da38 = 0.0;
  }
  if (scale < 0.0) {
    globalData_00a7da18 = 0.0;
    return;
  }
  if (16384.0 < scale) {
    globalData_00a7da18 = 16384.0;
  }
  return;

}
