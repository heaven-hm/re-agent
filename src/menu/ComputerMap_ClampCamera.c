/*
 * Project I.G.I. (2000) - decompiled function 0046A200
 *
 * Name      : ComputerMap_ClampCamera
 * Module    : menu
 * Signature : void ComputerMap_ClampCamera(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_ClampCamera(void)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double *doublePointer4;
  double localValue_18;

  doublePointer4 = (double *)DefineComputerLimit_OnEvent();
  if (doublePointer4 != (double *)0x0) {
    doubleValue1 = (double)(*(float *)(doublePointer4 + 3) * 0.5 * 4096.0);
    doubleValue3 = -doubleValue1;
    localValue_18 = _globalData_005bdd78 - *doublePointer4;
    if (_globalData_005bdd78 - *doublePointer4 < doubleValue3) {
      localValue_18 = doubleValue3;
    }
    if (doubleValue1 < localValue_18) {
      localValue_18 = doubleValue1;
    }
    doubleValue2 = _globalData_005bdd80 - doublePointer4[1];
    if (_globalData_005bdd80 - doublePointer4[1] < doubleValue3) {
      doubleValue2 = doubleValue3;
    }
    if (doubleValue1 < doubleValue2) {
      doubleValue2 = doubleValue1;
    }
    _globalData_005bdd78 = localValue_18 + *doublePointer4;
    _globalData_005bdd80 = doubleValue2 + doublePointer4[1];
    _globalData_005bdd88 = (_globalData_005bdd88 - doublePointer4[2]) + doublePointer4[2];
  }
  return;
}
