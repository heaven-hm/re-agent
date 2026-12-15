/*
 * Project I.G.I. (2000) - decompiled function 004DD4B0
 *
 * Name      : Sector_AddVisible
 * Module    : world
 * Signature : uint32_t Sector_AddVisible(double arg1, float *arg2, float *arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Sector_AddVisible(double arg1, float *arg2, float *arg3, double arg4)
{
  float fVal1;
  int32_t * ptrVal2;
  float * fPtr3;
  int32_t iVal4;

  iVal4 = 0;
  if (0 < globalData_00a5e340) {
    ptrVal2 = globalData_00a5e33c;
    do {
      fPtr3 = (float *)(uintptr_t)(int64_t)((*ptrVal2 * globalData_00a5e348 + globalData_00a5e338));
      if (fPtr3[6] == arg1) {
        if (*arg2 <= *fPtr3) {
          fVal1 = *arg2;
        }
        else {
          fVal1 = *fPtr3;
        }
        *fPtr3 = fVal1;
        if (arg2[1] <= fPtr3[1]) {
          fVal1 = arg2[1];
        }
        else {
          fVal1 = fPtr3[1];
        }
        fPtr3[1] = fVal1;
        if (fPtr3[2] <= *arg3) {
          fVal1 = *arg3;
        }
        else {
          fVal1 = fPtr3[2];
        }
        fPtr3[2] = fVal1;
        if (arg3[1] < fPtr3[3]) {
          fPtr3[3] = fPtr3[3];
          return;
        }
        fPtr3[3] = arg3[1];
        return;
      }
      iVal4 = iVal4 + 1;
      ptrVal2 = ptrVal2 + 1;
    } while (iVal4 < globalData_00a5e340);
  }
  fPtr3 = (float *)(uintptr_t)(int64_t)((globalData_00a5e33c[globalData_00a5e340] * globalData_00a5e348 + globalData_00a5e338));
  *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e34c + (int32_t)fPtr3)) = globalData_00a5e340;
  globalData_00a5e340 = globalData_00a5e340 + 1;
  fPtr3[6] = arg1;
  fPtr3[5] = arg4;
  *fPtr3 = *arg2;
  fPtr3[1] = arg2[1];
  fPtr3[2] = *arg3;
  fPtr3[3] = arg3[1];
  fPtr3[4] = (float)(globalData_00a5e358 + 1);
  fPtr3[7] = 0.0;
  Sector_FloodPortals(arg1,arg2,arg3,arg4);
  return;
}
