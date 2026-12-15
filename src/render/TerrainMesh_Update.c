/*
 * Project I.G.I. (2000) - decompiled function 0050FE60
 *
 * Name      : TerrainMesh_Update
 * Module    : render
 * Signature : void TerrainMesh_Update(void)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_Update(void)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  float *floatPointer5;
  float *floatPointer6;
  uint32_t localValue_34;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  _globalData_00c31084 = _globalData_00bcabc0 + globalData_00bcabb8;
  _globalData_00c311ac = globalData_00bcabb8;
  _globalData_00c311a0 = globalData_00bcab2c;
  _globalData_00c31080 = _globalData_00bcabc4 + globalData_00bcabbc;
  _globalData_00c311a8 = globalData_00bcabbc;
  _globalData_00c311b0 = _globalData_00bcabc8 + globalData_00bcabb8;
  _globalData_00c311a4 = globalData_00bcab28;
  _globalData_00c311b4 = _globalData_00bcabcc + globalData_00bcabbc;
  _globalData_00c311b8 = 1.0 / (float)(globalData_00b16c6c + -0x40);
  localValue_34 = (uint32_t)(int64_t)ROUND((double)(globalData_00b16c6c + 0x40) * 0.375);
  _globalData_00c31088 = localValue_34;
  globalData_00c28fc0 = _globalData_00c311b8 * 2.6666667;
  globalData_00c3108c = ViewSlot_GetCurrent();
  floatPointer5 = (float *)&globalData_00bcaae0;
  floatPointer6 = localValue_28;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer6 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  floatValue2 = -(float)_globalData_00bcab08;
  floatValue1 = -(float)_globalData_00bcab10;
  floatValue3 = -(float)_globalData_00bcab18;
  _globalData_00943b78 = localValue_28[0] * floatValue2 + localValue_28[1] * floatValue1 + localValue_28[2] * floatValue3;
  _globalData_00943b7c = localValue_28[3] * floatValue2 + localValue_18 * floatValue1 + localValue_14 * floatValue3;
  _globalData_00943b80 = localValue_10 * floatValue2 + localValue_c * floatValue1 + localValue_8 * floatValue3;
  floatPointer5 = localValue_28;
  floatPointer6 = (float *)&globalData_00943b50;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer6 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  globalData_00c28fbc = 0;
  globalData_00c31090 = 0;
  if (globalData_00b16ca4 != 0) {
    Terrain_RenderQuadtree();
  }
  return;
}
