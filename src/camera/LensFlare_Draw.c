/*
 * Project I.G.I. (2000) - decompiled function 005182B0
 *
 * Name      : LensFlare_Draw
 * Module    : camera
 * Signature : uint32_t LensFlare_Draw(uint32_t *arg1, float *arg2, float *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t LensFlare_Draw(uint32_t *arg1, float *arg2, float *arg3)
{
  float fVal1;
  float fVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  fVal1 = _globalData_00bcabc0 - ((*arg2 - globalData_00bcabb8) + (*arg2 - globalData_00bcabb8));
  fVal2 = _globalData_00bcabc4 - ((arg2[1] - globalData_00bcabbc) + (arg2[1] - globalData_00bcabbc));
  if ((((*arg2 - 16.0 < globalData_00bcabb8 + _globalData_00bcabc0) && (globalData_00bcabb8 < *arg2 + 16.0)) &&
      (arg2[1] - 16.0 < globalData_00bcabbc + _globalData_00bcabc4)) && (globalData_00bcabbc < arg2[1] + 16.0)) {
    uPtr4 = (uint32_t *)*arg1;
    while (uPtr3 = uPtr4, uPtr3 != (uint32_t *)0x0) {
      arg1 = uPtr3;
      uPtr4 = (uint32_t *)*uPtr3;
    }
    do {
      local_14 = fVal1 * (float)arg1[2] + *arg2;
      local_10 = fVal2 * (float)arg1[2] + arg2[1];
      local_c = (float)arg1[4] * *arg3;
      local_8 = (float)arg1[5] * arg3[1];
      local_4 = (float)arg1[6] * arg3[2];
      (*(CodePointer *)arg1[8])(&local_c,&local_14,arg1);
      arg1 = (uint32_t *)arg1[1];
    } while (arg1 != (uint32_t *)0x0);
  }
  return;
}
