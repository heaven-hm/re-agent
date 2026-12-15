/*
 * Project I.G.I. (2000) - decompiled function 00511500
 *
 * Name      : Terrain_UpdateWaterWaves
 * Module    : world
 * Signature : uint32_t Terrain_UpdateWaterWaves(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Terrain_UpdateWaterWaves(void)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  float * fPtr6;
  float * fPtr7;
  uint32_t local_34;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  _globalData_00c31084 = _globalData_00bcabc0 + globalData_00bcabb8;
  _globalData_00c311ac = globalData_00bcabb8;
  _globalData_00c311a0 = globalData_00bcab2c;
  _globalData_00c31080 = _globalData_00bcabc4 + globalData_00bcabbc;
  _globalData_00c311a8 = globalData_00bcabbc;
  _globalData_00c311b0 = _globalData_00bcabc8 + globalData_00bcabb8;
  _globalData_00c311a4 = globalData_00bcab28;
  _globalData_00c311b4 = _globalData_00bcabcc + globalData_00bcabbc;
  _globalData_00c311b8 = 1.0 / (float)(globalData_00b16c6c + -0x40);
  local_34 = (uint32_t)(int64_t)ROUND((double)(globalData_00b16c6c + 0x40) * 0.375);
  _globalData_00c31088 = local_34;
  globalData_00c28fc0 = _globalData_00c311b8 * 2.6666667;
  globalData_00c3108c = ViewSlot_GetCurrent();
  iVal4 = globalData_00b16c9c;
  fPtr6 = (float *)&globalData_00bcaae0;
  fPtr7 = local_28;
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *fPtr7 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr7 = fPtr7 + 1;
  }
  fVal2 = -(float)_globalData_00bcab08;
  fVal1 = -(float)_globalData_00bcab10;
  fVal3 = -(float)_globalData_00bcab18;
  _globalData_00943b78 = local_28[0] * fVal2 + local_28[1] * fVal1 + local_28[2] * fVal3;
  _globalData_00943b7c = local_28[3] * fVal2 + local_18 * fVal1 + local_14 * fVal3;
  _globalData_00943b80 = local_10 * fVal2 + local_c * fVal1 + local_8 * fVal3;
  fPtr6 = local_28;
  fPtr7 = (float *)&globalData_00943b50;
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *fPtr7 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr7 = fPtr7 + 1;
  }
  if (iVal4 != 0) {
    iVal4 = Direct3D_GetRenderMode();
    iVal5 = RenderMode_GetCurrent();
    if (iVal5 == iVal4) {
      Terrain_Draw();
    }
  }
  return;
}
