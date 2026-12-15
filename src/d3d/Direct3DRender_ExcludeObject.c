/*
 * Project I.G.I. (2000) - decompiled function 0049FEB0
 *
 * Name      : Direct3DRender_ExcludeObject
 * Module    : d3d
 * Signature : void Direct3DRender_ExcludeObject(uint32_t *parameter1)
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

void Direct3DRender_ExcludeObject(uint32_t *parameter1)
{
  float floatValue1;
  float floatValue2;
  float *floatPointer3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  uint32_t unsignedValue11;

  floatValue10 = globalData_00bcaddc;
  floatValue9 = globalData_00bcadcc;
  floatValue2 = (float)parameter1[1];
  floatPointer3 = (float *)*parameter1;
  floatValue4 = -floatValue2;
  floatValue1 = floatPointer3[2];
  if ((floatValue2 + floatPointer3[2] < globalData_00bcaddc) || (globalData_00bcadcc < floatPointer3[2] - floatValue2)) {
    if ((uint32_t *)parameter1[2] != (uint32_t *)0x0) {
      *(uint32_t *)parameter1[2] = 0;
    }
    parameter1[3] = 1;
    return;
  }
  floatValue5 = (*floatPointer3 - _globalData_00b46ce4 * floatPointer3[2]) * _globalData_00b817a4;
  floatValue6 = (*floatPointer3 - _globalData_00b46d1c * floatPointer3[2]) * _globalData_00b46d20;
  floatValue7 = (floatPointer3[1] - _globalData_00b816fc * floatPointer3[2]) * _globalData_00b46d18;
  floatValue8 = (floatPointer3[1] - _globalData_00b8179c * floatPointer3[2]) * _globalData_00b46ce8;
  if ((uint32_t *)parameter1[2] != (uint32_t *)0x0) {
    if ((((floatValue5 <= floatValue2) || (floatValue4 <= floatValue6)) || (floatValue7 <= floatValue2)) ||
       ((floatValue4 <= floatValue8 || (floatPointer3[2] <= floatValue2 + 409.6)))) {
      unsignedValue11 = 0;
    }
    else {
      unsignedValue11 = 1;
    }
    *(uint32_t *)parameter1[2] = unsignedValue11;
    if ((floatPointer3[2] - floatValue2 <= floatValue10) || (floatValue9 <= floatValue2 + floatPointer3[2])) {
      *(uint32_t *)parameter1[2] = 0;
    }
    else {
      *(uint32_t *)parameter1[2] = *(uint32_t *)parameter1[2] & 1;
    }
  }
  if ((((floatValue4 <= floatValue5) && (floatValue6 <= floatValue2)) && (floatValue4 <= floatValue7)) &&
     ((floatValue8 <= floatValue2 && (floatValue4 <= floatValue1)))) {
    parameter1[3] = 0;
    return;
  }
  parameter1[3] = 1;
  return;
}
