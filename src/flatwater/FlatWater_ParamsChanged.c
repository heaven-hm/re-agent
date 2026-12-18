/*
 * Project I.G.I. (2000) - decompiled function 0051D8F0
 *
 * Name      : FlatWater_ParamsChanged
 * Module    : flatwater
 * Signature : void FlatWater_ParamsChanged(FlatWater * flatWater)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_ParamsChanged(FlatWater * flatWater)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(flatWater));
  uint32_t uintValue1;
  float floatValue2;
  int32_t child;
  int32_t intValue4;

  intValue4 = 0;
  _globalData_00ba2000 = *(uint32_t *)(weight + 0x70);
  _globalData_00ba2004 = *(uint32_t *)(weight + 0x74);
  _globalData_00ba2008 = 0.0;
  _globalData_00ba200c = 0.0;
  _globalData_00ba2010 = 0.0;
  child = Task_FindChild((Task *)(uintptr_t)(weight), (uint16_t)(globalData_00ba2018));
  if (child != 0) {
    do {
      _globalData_00ba2008 = _globalData_00ba2008 + *(float *)(child + 0x260);
      intValue4 = intValue4 + 1;
      _globalData_00ba200c = _globalData_00ba200c + *(float *)(child + 0x264);
      _globalData_00ba2010 = _globalData_00ba2010 + *(float *)(child + 0x268);
      child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(globalData_00ba2018));
    } while (child != 0);
    if (0 < intValue4) {
      floatValue2 = 1.0 / (float)intValue4;
      _globalData_00ba2008 = floatValue2 * _globalData_00ba2008;
      _globalData_00ba200c = floatValue2 * _globalData_00ba200c;
      _globalData_00ba2010 = floatValue2 * _globalData_00ba2010;
    }
  }
  if (0.0 <= *(float *)(weight + 0x80)) {
    if (*(float *)(weight + 0x80) <= 1.0) {
      uintValue1 = *(uint32_t *)(weight + 0x80);
    }
    else {
      uintValue1 = 0x3f800000;
    }
  }
  else {
    uintValue1 = 0;
  }
  *(uint32_t *)(weight + 0x80) = uintValue1;
  if (0.0 <= *(float *)(weight + 0x84)) {
    if (*(float *)(weight + 0x84) <= 1.0) {
      uintValue1 = *(uint32_t *)(weight + 0x84);
    }
    else {
      uintValue1 = 0x3f800000;
    }
  }
  else {
    uintValue1 = 0;
  }
  *(uint32_t *)(weight + 0x84) = uintValue1;
  if (*(float *)(weight + 0x88) < 0.0) {
    *(uint32_t *)(weight + 0x88) = 0;
    return;
  }
  if (1.0 < *(float *)(weight + 0x88)) {
    *(uint32_t *)(weight + 0x88) = 0x3f800000;
    return;
  }
  *(uint32_t *)(weight + 0x88) = *(uint32_t *)(weight + 0x88);
  return;

}
