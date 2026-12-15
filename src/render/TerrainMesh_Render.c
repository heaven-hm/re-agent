/*
 * Project I.G.I. (2000) - decompiled function 00511500
 *
 * Name      : TerrainMesh_Render
 * Module    : render
 * Signature : uint32_t TerrainMesh_Render(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_Render(void)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t renderMode;
  int32_t current;
  float * floatPtr6;
  float * floatPtr7;
  uint32_t localVar_34;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  _globalData_00c31084 = _globalData_00bcabc0 + globalData_00bcabb8;
  _globalData_00c311ac = globalData_00bcabb8;
  _globalData_00c311a0 = globalData_00bcab2c;
  _globalData_00c31080 = _globalData_00bcabc4 + globalData_00bcabbc;
  _globalData_00c311a8 = globalData_00bcabbc;
  _globalData_00c311b0 = _globalData_00bcabc8 + globalData_00bcabb8;
  _globalData_00c311a4 = globalData_00bcab28;
  _globalData_00c311b4 = _globalData_00bcabcc + globalData_00bcabbc;
  _globalData_00c311b8 = 1.0 / (float)(globalData_00b16c6c + -0x40);
  localVar_34 = (uint32_t)(int64_t)ROUND((double)(globalData_00b16c6c + 0x40) * 0.375);
  _globalData_00c31088 = localVar_34;
  globalData_00c28fc0 = _globalData_00c311b8 * 2.6666667;
  globalData_00c3108c = ViewSlot_GetCurrent();
  renderMode = globalData_00b16c9c;
  floatPtr6 = (float *)&globalData_00bcaae0;
  floatPtr7 = localVar_28;
  for (current = 10; current != 0; current = current + -1) {
    *floatPtr7 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  floatValue2 = -(float)_globalData_00bcab08;
  floatValue1 = -(float)_globalData_00bcab10;
  floatValue3 = -(float)_globalData_00bcab18;
  _globalData_00943b78 = localVar_28[0] * floatValue2 + localVar_28[1] * floatValue1 + localVar_28[2] * floatValue3;
  _globalData_00943b7c = localVar_28[3] * floatValue2 + localVar_18 * floatValue1 + localVar_14 * floatValue3;
  _globalData_00943b80 = localVar_10 * floatValue2 + localVar_c * floatValue1 + localVar_8 * floatValue3;
  floatPtr6 = localVar_28;
  floatPtr7 = (float *)&globalData_00943b50;
  for (current = 10; current != 0; current = current + -1) {
    *floatPtr7 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  if (renderMode != 0) {
    renderMode = Direct3D_GetRenderMode();
    current = RenderMode_GetCurrent();
    if (current == renderMode) {
      TerrainMesh_DrawD3D();
    }
  }
  return 0;
}
