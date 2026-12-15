/*
 * Project I.G.I. (2000) - decompiled function 0046A200
 *
 * Name      : ComputerMap_ClampCamera
 * Module    : menu
 * Signature : uint32_t ComputerMap_ClampCamera(void)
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

uint32_t ComputerMap_ClampCamera(void)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double * dPtr4;
  double local_18;

  dPtr4 = (double *)ComputerLimit_Get();
  if (dPtr4 != (double *)0x0) {
    dVal1 = (double)(*(float *)(dPtr4 + 3) * 0.5 * 4096.0);
    dVal3 = -dVal1;
    local_18 = _globalData_005bdd78 - *dPtr4;
    if (_globalData_005bdd78 - *dPtr4 < dVal3) {
      local_18 = dVal3;
    }
    if (dVal1 < local_18) {
      local_18 = dVal1;
    }
    dVal2 = _globalData_005bdd80 - dPtr4[1];
    if (_globalData_005bdd80 - dPtr4[1] < dVal3) {
      dVal2 = dVal3;
    }
    if (dVal1 < dVal2) {
      dVal2 = dVal1;
    }
    _globalData_005bdd78 = local_18 + *dPtr4;
    _globalData_005bdd80 = dVal2 + dPtr4[1];
    _globalData_005bdd88 = (_globalData_005bdd88 - dPtr4[2]) + dPtr4[2];
  }
  return;
}
