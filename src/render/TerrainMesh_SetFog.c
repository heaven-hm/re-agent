/*
 * Project I.G.I. (2000) - decompiled function 0050FD20
 *
 * Name      : TerrainMesh_SetFog
 * Module    : render
 * Signature : uint32_t TerrainMesh_SetFog(float *arg1, double arg2)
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

uint32_t TerrainMesh_SetFog(float *arg1, double arg2)
{
  _globalData_00a7da30 = *arg1;
  _globalData_00a7da34 = arg1[1];
  _globalData_00a7da38 = arg1[2];
  globalData_00a7da18 = arg2;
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
  if (arg2 < 0.0) {
    globalData_00a7da18 = 0.0;
    return;
  }
  if (16384.0 < arg2) {
    globalData_00a7da18 = 16384.0;
  }
  return;
}
