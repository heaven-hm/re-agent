/*
 * Project I.G.I. (2000) - decompiled function 0049FEB0
 *
 * Name      : Direct3DRender_ExcludeObject
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_ExcludeObject(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_ExcludeObject(uint32_t *arg1)
{
  float fVal1;
  float fVal2;
  float * fPtr3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  uint32_t uVal11;

  fVal10 = globalData_00bcaddc;
  fVal9 = globalData_00bcadcc;
  fVal2 = (float)arg1[1];
  fPtr3 = (float *)*arg1;
  fVal4 = -fVal2;
  fVal1 = fPtr3[2];
  if ((fVal2 + fPtr3[2] < globalData_00bcaddc) || (globalData_00bcadcc < fPtr3[2] - fVal2)) {
    if ((uint32_t *)arg1[2] != (uint32_t *)0x0) {
      *(uint32_t *)arg1[2] = 0;
    }
    arg1[3] = 1;
    return;
  }
  fVal5 = (*fPtr3 - _globalData_00b46ce4 * fPtr3[2]) * _globalData_00b817a4;
  fVal6 = (*fPtr3 - _globalData_00b46d1c * fPtr3[2]) * _globalData_00b46d20;
  fVal7 = (fPtr3[1] - _globalData_00b816fc * fPtr3[2]) * _globalData_00b46d18;
  fVal8 = (fPtr3[1] - _globalData_00b8179c * fPtr3[2]) * _globalData_00b46ce8;
  if ((uint32_t *)arg1[2] != (uint32_t *)0x0) {
    if ((((fVal5 <= fVal2) || (fVal4 <= fVal6)) || (fVal7 <= fVal2)) ||
       ((fVal4 <= fVal8 || (fPtr3[2] <= fVal2 + 409.6)))) {
      uVal11 = 0;
    }
    else {
      uVal11 = 1;
    }
    *(uint32_t *)arg1[2] = uVal11;
    if ((fPtr3[2] - fVal2 <= fVal10) || (fVal9 <= fVal2 + fPtr3[2])) {
      *(uint32_t *)arg1[2] = 0;
    }
    else {
      *(uint32_t *)arg1[2] = *(uint32_t *)arg1[2] & 1;
    }
  }
  if ((((fVal4 <= fVal5) && (fVal6 <= fVal2)) && (fVal4 <= fVal7)) &&
     ((fVal8 <= fVal2 && (fVal4 <= fVal1)))) {
    arg1[3] = 0;
    return;
  }
  arg1[3] = 1;
  return;
}
