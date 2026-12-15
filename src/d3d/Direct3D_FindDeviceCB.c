/*
 * Project I.G.I. (2000) - decompiled function 00492230
 *
 * Name      : Direct3D_FindDeviceCB
 * Module    : d3d
 * Signature : bool Direct3D_FindDeviceCB(uint32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t *arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

bool Direct3D_FindDeviceCB(uint32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t *arg4)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  uint32_t * uPtr4;
  bool bVal5;

  iVal1 = 4;
  bVal5 = true;
  ptrVal2 = arg3 + 0x31;
  ptrVal3 = &globalData_00534a00;
  do {
    if (iVal1 == 0) break;
    iVal1 = iVal1 + -1;
    bVal5 = *ptrVal2 == *ptrVal3;
    ptrVal2 = ptrVal2 + 1;
    ptrVal3 = ptrVal3 + 1;
  } while (bVal5);
  if (bVal5) {
    globalData_00bcacf4 = 1;
  }
  iVal1 = 4;
  bVal5 = true;
  ptrVal2 = arg3 + 0x31;
  ptrVal3 = &globalData_005349e0;
  do {
    if (iVal1 == 0) break;
    iVal1 = iVal1 + -1;
    bVal5 = *ptrVal2 == *ptrVal3;
    ptrVal2 = ptrVal2 + 1;
    ptrVal3 = ptrVal3 + 1;
  } while (bVal5);
  if (bVal5) {
    globalData_00bcad74 = 1;
    globalData_00bcacf4 = 1;
  }
  else if (globalData_00bcacf4 == 0) {
    return true;
  }
  uPtr4 = arg4;
  for (iVal1 = 0x3b; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr4 = *arg3;
    arg3 = arg3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  _globalData_005ca108 = (uint32_t)arg4[0x11] >> 8 & 1;
  return globalData_00bcad74 == 0;
}
