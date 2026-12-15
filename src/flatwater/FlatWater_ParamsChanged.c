/*
 * Project I.G.I. (2000) - decompiled function 0051D8F0
 *
 * Name      : FlatWater_ParamsChanged
 * Module    : flatwater
 * Signature : uint32_t FlatWater_ParamsChanged(int32_t arg1)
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

uint32_t FlatWater_ParamsChanged(int32_t arg1)
{
  uint32_t uVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;

  iVal4 = 0;
  _globalData_00ba2000 = *(uint32_t *)(arg1 + 0x70);
  _globalData_00ba2004 = *(uint32_t *)(arg1 + 0x74);
  _globalData_00ba2008 = 0.0;
  _globalData_00ba200c = 0.0;
  _globalData_00ba2010 = 0.0;
  iVal3 = Task_FindChild(arg1,globalData_00ba2018);
  if (iVal3 != 0) {
    do {
      _globalData_00ba2008 = _globalData_00ba2008 + *(float *)(iVal3 + 0x260);
      iVal4 = iVal4 + 1;
      _globalData_00ba200c = _globalData_00ba200c + *(float *)(iVal3 + 0x264);
      _globalData_00ba2010 = _globalData_00ba2010 + *(float *)(iVal3 + 0x268);
      iVal3 = Task_FindNext(iVal3,globalData_00ba2018);
    } while (iVal3 != 0);
    if (0 < iVal4) {
      fVal2 = 1.0 / (float)iVal4;
      _globalData_00ba2008 = fVal2 * _globalData_00ba2008;
      _globalData_00ba200c = fVal2 * _globalData_00ba200c;
      _globalData_00ba2010 = fVal2 * _globalData_00ba2010;
    }
  }
  if (0.0 <= *(float *)(arg1 + 0x80)) {
    if (*(float *)(arg1 + 0x80) <= 1.0) {
      uVal1 = *(uint32_t *)(arg1 + 0x80);
    }
    else {
      uVal1 = 0x3f800000;
    }
  }
  else {
    uVal1 = 0;
  }
  *(uint32_t *)(arg1 + 0x80) = uVal1;
  if (0.0 <= *(float *)(arg1 + 0x84)) {
    if (*(float *)(arg1 + 0x84) <= 1.0) {
      uVal1 = *(uint32_t *)(arg1 + 0x84);
    }
    else {
      uVal1 = 0x3f800000;
    }
  }
  else {
    uVal1 = 0;
  }
  *(uint32_t *)(arg1 + 0x84) = uVal1;
  if (*(float *)(arg1 + 0x88) < 0.0) {
    *(uint32_t *)(arg1 + 0x88) = 0;
    return;
  }
  if (1.0 < *(float *)(arg1 + 0x88)) {
    *(uint32_t *)(arg1 + 0x88) = 0x3f800000;
    return;
  }
  *(uint32_t *)(arg1 + 0x88) = *(uint32_t *)(arg1 + 0x88);
  return;
}
