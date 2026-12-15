/*
 * Project I.G.I. (2000) - decompiled function 00497D70
 *
 * Name      : TransContext_Create
 * Module    : render
 * Signature : uint32_t TransContext_Create(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, double arg4)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TransContext_Create(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, double arg4)
{
  float fVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  long double fVal5;
  uint32_t local_28 [4];
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  uPtr3 = arg1;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = *arg2;
    arg2 = arg2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  local_28[0] = *arg1;
  local_28[1] = arg1[3];
  local_28[2] = arg1[6];
  local_28[3] = arg1[1];
  local_18 = arg1[4];
  local_14 = arg1[7];
  local_10 = arg1[2];
  local_c = arg1[5];
  local_8 = arg1[8];
  local_4 = arg1[9];
  uPtr3 = local_28;
  uPtr4 = arg1;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr3 = arg1 + 10;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = *arg3;
    arg3 = arg3 + 1;
    uPtr3 = uPtr3 + 1;
  }
  arg1[0x10] = arg4;
  arg4 = _globalData_00bcabc4 * arg4;
  fVal5 = (long double)Display_GetAspect();
  arg1[0x11] = (float)((long double)arg4 / (fVal5 * (long double)_globalData_00bcabc0));
  arg1[0x12] = _globalData_00bcabc8 / (float)arg1[0x10];
  fVal5 = (long double)Display_GetAspect();
  arg1[0x13] = (float)(fVal5 * (long double)(float)arg1[0x12]);
  arg1[0x14] = globalData_00bcabb8 + _globalData_00bcabc8;
  fVal1 = globalData_00bcabbc + _globalData_00bcabcc;
  arg1[0x16] = 1;
  arg1[0x18] = 1;
  arg1[0x15] = fVal1;
  return;
}
