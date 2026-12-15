/*
 * Project I.G.I. (2000) - decompiled function 0051D8F0
 *
 * Name      : FlatWater_ParamsChanged
 * Module    : flatwater
 * Signature : void FlatWater_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_ParamsChanged(int32_t parameter1)
{
  uint32_t unsignedValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue4 = 0;
  _globalData_00ba2000 = *(uint32_t *)(parameter1 + 0x70);
  _globalData_00ba2004 = *(uint32_t *)(parameter1 + 0x74);
  _globalData_00ba2008 = 0.0;
  _globalData_00ba200c = 0.0;
  _globalData_00ba2010 = 0.0;
  integerValue3 = Task_FindChild(parameter1,globalData_00ba2018);
  if (integerValue3 != 0) {
    do {
      _globalData_00ba2008 = _globalData_00ba2008 + *(float *)(integerValue3 + 0x260);
      integerValue4 = integerValue4 + 1;
      _globalData_00ba200c = _globalData_00ba200c + *(float *)(integerValue3 + 0x264);
      _globalData_00ba2010 = _globalData_00ba2010 + *(float *)(integerValue3 + 0x268);
      integerValue3 = Task_FindNext(integerValue3,globalData_00ba2018);
    } while (integerValue3 != 0);
    if (0 < integerValue4) {
      floatValue2 = 1.0 / (float)integerValue4;
      _globalData_00ba2008 = floatValue2 * _globalData_00ba2008;
      _globalData_00ba200c = floatValue2 * _globalData_00ba200c;
      _globalData_00ba2010 = floatValue2 * _globalData_00ba2010;
    }
  }
  if (0.0 <= *(float *)(parameter1 + 0x80)) {
    if (*(float *)(parameter1 + 0x80) <= 1.0) {
      unsignedValue1 = *(uint32_t *)(parameter1 + 0x80);
    }
    else {
      unsignedValue1 = 0x3f800000;
    }
  }
  else {
    unsignedValue1 = 0;
  }
  *(uint32_t *)(parameter1 + 0x80) = unsignedValue1;
  if (0.0 <= *(float *)(parameter1 + 0x84)) {
    if (*(float *)(parameter1 + 0x84) <= 1.0) {
      unsignedValue1 = *(uint32_t *)(parameter1 + 0x84);
    }
    else {
      unsignedValue1 = 0x3f800000;
    }
  }
  else {
    unsignedValue1 = 0;
  }
  *(uint32_t *)(parameter1 + 0x84) = unsignedValue1;
  if (*(float *)(parameter1 + 0x88) < 0.0) {
    *(uint32_t *)(parameter1 + 0x88) = 0;
    return;
  }
  if (1.0 < *(float *)(parameter1 + 0x88)) {
    *(uint32_t *)(parameter1 + 0x88) = 0x3f800000;
    return;
  }
  *(uint32_t *)(parameter1 + 0x88) = *(uint32_t *)(parameter1 + 0x88);
  return;
}
