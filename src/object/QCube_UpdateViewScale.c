/*
 * Project I.G.I. (2000) - decompiled function 004E5CB0
 *
 * Name      : QCube_UpdateViewScale
 * Module    : object
 * Signature : uint32_t QCube_UpdateViewScale(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_UpdateViewScale(void)
{
  double doubleValue1;
  float floatValue2;
  int32_t intValue3;
  double * doublePtr4;
  uint32_t * uintPtr5;

  floatValue2 = globalData_00bcab20 * 1.2;
  uintPtr5 = &globalData_00a5e464;
  for (intValue3 = 0x60; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = 0;
    uintPtr5 = uintPtr5 + 1;
  }
  _globalData_00a5e410 = (double)((uint64_t)(((uint64_t)(globalData_00b04284) << 32) | ((uint64_t)(globalData_00b04280) & 0xFFFFFFFFULL)));
  doublePtr4 = &globalData_00b04288;
  _globalData_00b015b8 = (double)((1.0 / floatValue2) * 32.0);
  _globalData_00b015c0 = (double)((1.0 / (globalData_00bcab24 * 1.2)) * 24.0);
  doubleValue1 = globalData_00b04288;
  do {
    if (_globalData_00a5e410 < doublePtr4[-1]) {
      _globalData_00a5e410 = doublePtr4[-1];
    }
    if (doubleValue1 < *doublePtr4) {
      doubleValue1 = *doublePtr4;
    }
    doublePtr4 = doublePtr4 + 3;
  } while ((int32_t)doublePtr4 < 0xb04348);
  _globalData_00a5e410 = _globalData_00a5e410 * _globalData_00b015b8 * 1.2;
  _globalData_00a5e418 = doubleValue1 * _globalData_00b015c0 * 1.2;
  return 0;
}
