/*
 * Project I.G.I. (2000) - decompiled function 004CFCB0
 *
 * Name      : ModelObj_GetLOD
 * Module    : misc
 * Signature : int32_t ModelObj_GetLOD(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t ModelObj_GetLOD(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  int32_t * ptrVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t iVal8;
  float * fPtr9;
  int32_t iVal10;
  int32_t * ptrVal11;
  int32_t iVal12;
  int32_t iVal13;
  long double fVal14;
  long double fVal15;
  float local_14 [5];

  ptrVal4 = *(int32_t **)(arg1 + 0x6c);
  if (ptrVal4 == (int32_t *)0x0) {
    return 0;
  }
  iVal10 = *ptrVal4;
  local_14[1] = (float)((long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10);
  local_14[2] = (float)((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18);
  iVal8 = *(int32_t *)(*(int32_t *)(iVal10 + 0xc) + 0xc);
  fVal15 = (long double)globalData_00bcaaf8 *
           (((long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08) +
           (long double)*(float *)(iVal8 + 0x30)) +
           (long double)globalData_00bcaafc * ((long double)local_14[1] + (long double)*(float *)(iVal8 + 0x34)) +
           (long double)globalData_00bcab00 * ((long double)local_14[2] + (long double)*(float *)(iVal8 + 0x38));
  if (*(float *)(arg1 + 0x98) <= *(float *)(arg1 + 0x9c)) {
    fVal2 = *(float *)(arg1 + 0x9c);
  }
  else {
    fVal2 = *(float *)(arg1 + 0x98);
  }
  if (fVal2 <= *(float *)(arg1 + 0xa0)) {
    fVal14 = (long double)*(float *)(arg1 + 0xa0);
  }
  else if (*(float *)(arg1 + 0x98) <= *(float *)(arg1 + 0x9c)) {
    fVal14 = (long double)*(float *)(arg1 + 0x9c);
  }
  else {
    fVal14 = (long double)*(float *)(arg1 + 0x98);
  }
  iVal12 = (int32_t)(int16_t)ptrVal4[0xf];
  fVal14 = fVal14 * (long double)*(float *)(iVal8 + 0x3c);
  if (ptrVal4[9] != 0) {
    iVal10 = 0;
    fVal2 = (float)((long double)globalData_00bcab20 * (fVal15 - fVal14) * (long double)_globalData_00548370);
    if ((float)ptrVal4[0xe] < fVal2) {
      return -1;
    }
    if (((float)ptrVal4[10] == 0.0) && (iVal10 = iVal12 + -1, 1 < iVal10)) {
      iVal10 = 1;
    }
    ptrVal11 = ptrVal4 + iVal10 + 10;
    if ((float)ptrVal4[iVal10 + 10] < fVal2) {
      do {
        if (iVal12 + -1 <= iVal10) {
          return iVal10;
        }
        fPtr9 = (float *)(ptrVal11 + 1);
        ptrVal11 = ptrVal11 + 1;
        iVal10 = iVal10 + 1;
      } while (*fPtr9 < fVal2);
    }
    return iVal10;
  }
  iVal13 = 0;
  fVal2 = (float)(((long double)1.0 - (long double)_globalData_0054835c) * ((long double)_globalData_00a4ee98 - fVal14) +
                 fVal14);
  fVal15 = (fVal15 - (long double)fVal2) * (long double)_globalData_00548370;
  fVal3 = (float)fVal15;
  if ((long double)0.0 < fVal15) {
    fVal5 = 1.0 / fVal3;
    iVal13 = 1;
    fVal7 = 1.0 / (_globalData_00a4ee80 * fVal2);
    local_14[0] = fVal7;
    if (1 < iVal12) {
      ptrVal11 = ptrVal4 + 1;
      do {
        if (*(int32_t *)(iVal8 + 0x60) < *(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal11 + 0xc) + 0xc) + 0x60)) {
          Warning_Show(string_Detail_level_d_is_more_complex_00548373 + 1,iVal13,
                       *(uint32_t *)(iVal10 + 8));
        }
        iVal10 = *ptrVal4;
        iVal13 = iVal13 + 1;
        iVal8 = *(int32_t *)(*(int32_t *)(iVal10 + 0xc) + 0xc);
        fVal6 = (float)*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal11 + 0xc) + 0xc) + 0x60) /
                (float)*(int32_t *)(iVal8 + 0x60);
        *(float *)(uintptr_t)(int64_t)(((int32_t)local_14 + (-4 - (int32_t)ptrVal4) + (int32_t)(ptrVal11 + 1))) = fVal6 * fVal6 * fVal7;
        ptrVal11 = ptrVal11 + 1;
      } while (iVal13 < iVal12);
    }
    iVal13 = 0;
    if (fVal5 < globalData_00bcab20 * local_14[0]) {
      fPtr9 = local_14;
      do {
        if (iVal12 + -1 <= iVal13) break;
        fPtr1 = fPtr9 + 1;
        fPtr9 = fPtr9 + 1;
        iVal13 = iVal13 + 1;
      } while (fVal5 < globalData_00bcab20 * *fPtr1);
    }
    if ((iVal13 == iVal12 + -1) && (_globalData_00a4ee8c * fVal2 < globalData_00bcab20 * fVal3)) {
      return -1;
    }
  }
  return iVal13;
}
