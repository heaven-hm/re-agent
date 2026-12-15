/*
 * Project I.G.I. (2000) - decompiled function 0050FE60
 *
 * Name      : TerrainMesh_Update
 * Module    : render
 * Signature : uint32_t TerrainMesh_Update(void)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_Update(void)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  float * floatPtr5;
  float * floatPtr6;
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
  floatPtr5 = (float *)&globalData_00bcaae0;
  floatPtr6 = localVar_28;
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *floatPtr6 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  floatValue2 = -(float)_globalData_00bcab08;
  floatValue1 = -(float)_globalData_00bcab10;
  floatValue3 = -(float)_globalData_00bcab18;
  _globalData_00943b78 = localVar_28[0] * floatValue2 + localVar_28[1] * floatValue1 + localVar_28[2] * floatValue3;
  _globalData_00943b7c = localVar_28[3] * floatValue2 + localVar_18 * floatValue1 + localVar_14 * floatValue3;
  _globalData_00943b80 = localVar_10 * floatValue2 + localVar_c * floatValue1 + localVar_8 * floatValue3;
  floatPtr5 = localVar_28;
  floatPtr6 = (float *)&globalData_00943b50;
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *floatPtr6 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  globalData_00c28fbc = 0;
  globalData_00c31090 = 0;
  if (globalData_00b16ca4 != 0) {
    TerrainMesh_Build();
  }
  return 0;
}
