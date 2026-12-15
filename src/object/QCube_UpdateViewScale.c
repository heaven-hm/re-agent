/*
 * Project I.G.I. (2000) - decompiled function 004E5CB0
 *
 * Name      : QCube_UpdateViewScale
 * Module    : object
 * Signature : void QCube_UpdateViewScale(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_UpdateViewScale(void)
{
  double doubleValue1;
  float floatValue2;
  int32_t integerValue3;
  double *doublePointer4;
  uint32_t *unsignedPointer5;

  floatValue2 = globalData_00bcab20 * 1.2;
  unsignedPointer5 = &globalData_00a5e464;
  for (integerValue3 = 0x60; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = 0;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  _globalData_00a5e410 = (double)((uint64_t)(((uint64_t)(globalData_00b04284) << 32) | ((uint64_t)(globalData_00b04280) & 0xFFFFFFFFULL)));
  doublePointer4 = &globalData_00b04288;
  _globalData_00b015b8 = (double)((1.0 / floatValue2) * 32.0);
  _globalData_00b015c0 = (double)((1.0 / (globalData_00bcab24 * 1.2)) * 24.0);
  doubleValue1 = globalData_00b04288;
  do {
    if (_globalData_00a5e410 < doublePointer4[-1]) {
      _globalData_00a5e410 = doublePointer4[-1];
    }
    if (doubleValue1 < *doublePointer4) {
      doubleValue1 = *doublePointer4;
    }
    doublePointer4 = doublePointer4 + 3;
  } while ((int32_t)doublePointer4 < 0xb04348);
  _globalData_00a5e410 = _globalData_00a5e410 * _globalData_00b015b8 * 1.2;
  _globalData_00a5e418 = doubleValue1 * _globalData_00b015c0 * 1.2;
  return;
}
