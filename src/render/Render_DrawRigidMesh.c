/*
 * Project I.G.I. (2000) - decompiled function 004D0180
 *
 * Name      : Render_DrawRigidMesh
 * Module    : render
 * Signature : int32_t Render_DrawRigidMesh(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Render_DrawRigidMesh(int32_t arg1)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  int32_t * ptrVal7;
  float * fPtr8;
  uint8_t * uPtr9;
  int32_t iVal10;
  int32_t * ptrVal11;
  int32_t iVal12;
  int32_t iVal13;
  long double fVal14;
  long double fVal15;
  uint8_t local_14 [4];
  float local_10 [4];

  ptrVal7 = *(int32_t **)(arg1 + 0x6c);
  if (ptrVal7 == (int32_t *)0x0) {
    return 0;
  }
  fPtr8 = *(float **)(arg1 + 0x5a0);
  fVal14 = (long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08;
  fVal15 = (long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10;
  if (fPtr8 == (float *)0x0) {
    fVal14 = (long double)globalData_00bcaaf8 * fVal14 +
             (long double)globalData_00bcaafc * fVal15 +
             (long double)globalData_00bcab00 * ((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18)
    ;
    fVal2 = *(float *)(arg1 + 0x44);
  }
  else {
    local_10[0] = (float)fVal15;
    local_10[1] = (float)((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18);
    fVal14 = (long double)globalData_00bcaaf8 * (fVal14 + (long double)*fPtr8) +
             (long double)globalData_00bcaafc * ((long double)local_10[0] + (long double)fPtr8[1]) +
             (long double)globalData_00bcab00 * ((long double)local_10[1] + (long double)fPtr8[2]);
    fVal2 = fPtr8[3];
  }
  fVal15 = (long double)fVal2;
  iVal12 = (int32_t)(int16_t)ptrVal7[0xf];
  if (ptrVal7[9] != 0) {
    iVal13 = 0;
    fVal2 = (float)((long double)globalData_00bcab20 * (fVal14 - fVal15));
    if ((float)ptrVal7[0xe] < fVal2) {
      return -1;
    }
    if (((float)ptrVal7[10] == 0.0) && (iVal13 = iVal12 + -1, 1 < iVal13)) {
      iVal13 = 1;
    }
    ptrVal11 = ptrVal7 + iVal13 + 10;
    if ((float)ptrVal7[iVal13 + 10] < fVal2) {
      do {
        if (iVal12 + -1 <= iVal13) {
          return iVal13;
        }
        fPtr8 = (float *)(ptrVal11 + 1);
        ptrVal11 = ptrVal11 + 1;
        iVal13 = iVal13 + 1;
      } while (*fPtr8 < fVal2);
    }
    return iVal13;
  }
  iVal13 = 0;
  fVal2 = (float)(((long double)1.0 - (long double)_globalData_0054835c) * ((long double)_globalData_00a4ee98 - fVal15) +
                 fVal15);
  fVal3 = (float)(fVal14 - (long double)fVal2);
  if ((long double)0.0 < fVal14 - (long double)fVal2) {
    fVal4 = 1.0 / fVal3;
    fVal6 = 1.0 / (_globalData_00a4ee88 * fVal2);
    if (1 < iVal12) {
      iVal10 = iVal12 + -1;
      iVal1 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal7 + 0xc) + 0xc) + 0x60);
      fPtr8 = local_10;
      do {
        ptrVal7 = ptrVal7 + 1;
        iVal10 = iVal10 + -1;
        fVal5 = (float)*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal7 + 0xc) + 0xc) + 0x60) / (float)iVal1;
        *fPtr8 = fVal5 * fVal5 * fVal6;
        fPtr8 = fPtr8 + 1;
      } while (iVal10 != 0);
    }
    if (fVal4 < globalData_00bcab20 * fVal6) {
      uPtr9 = local_14;
      do {
        if (iVal12 + -1 <= iVal13) break;
        fPtr8 = (float *)(uPtr9 + 4);
        uPtr9 = uPtr9 + 4;
        iVal13 = iVal13 + 1;
      } while (fVal4 < globalData_00bcab20 * *fPtr8);
    }
    if ((iVal13 == iVal12 + -1) && (_globalData_00a4ee94 * fVal2 < globalData_00bcab20 * fVal3)) {
      return -1;
    }
  }
  return iVal13;
}
