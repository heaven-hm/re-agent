/*
 * Project I.G.I. (2000) - decompiled function 00496E60
 *
 * Name      : Voice_SetParams
 * Module    : sound
 * Signature : uint32_t Voice_SetParams(int32_t arg1, float *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Voice_SetParams(int32_t arg1, float *arg2)
{
  int16_t sVal1;
  uint32_t uVal2;
  double dVal3;
  char cVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t unaffEBX;
  uint32_t unaffEBP;
  uint32_t unaffESI;
  float * fPtr7;
  uint64_t * uPtr8;
  double * dPtr9;
  uint32_t unaffEDI;
  float * fPtr10;
  long double fVal11;
  long double fVal12;
  long double fVal13;
  uint64_t uVal14;
  uint64_t uVal15;
  int32_t local_58;
  double local_50;
  double local_48;
  double local_40;
  uint64_t local_38;
  double local_30;
  uint64_t local_28;
  float local_20 [4];
  double local_10;
  double local_8;

  if (globalData_006840e9 == '\0') {
    return;
  }
  sVal1 = *(int16_t *)(*(int32_t *)(arg1 + 0xc) + 0x14);
  if (((sVal1 == 2) || (sVal1 == 0)) && (cVal4 = Voice_Update(arg1), cVal4 == '\0')) {
    *arg2 = 0.0;
    return;
  }
  uVal15 = ((uint64_t)(((uint64_t)(unaffEBP) << 32) | ((uint64_t)(unaffEBX) & 0xFFFFFFFFULL)));
  uVal14 = ((uint64_t)(((uint64_t)(unaffESI) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)));
  dVal3 = *(double *)(arg2 + 4) * 4096.0;
  uVal2 = *(uint32_t *)(arg1 + 8);
  fPtr7 = arg2;
  fPtr10 = local_20;
  for (iVal5 = 8; iVal5 != 0; iVal5 = iVal5 + -1) {
    *fPtr10 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr10 = fPtr10 + 1;
  }
  local_8 = *(double *)(arg2 + 6) * 4096.0;
  local_10 = dVal3;
  if (((uVal2 & 2) == 0) || ((uVal2 & 4) != 0)) goto label_00497066;
  local_50 = *(double *)(arg2 + 8) - _globalData_005ca138;
  local_48 = *(double *)(arg2 + 10) - _globalData_005ca140;
  local_40 = *(double *)(arg2 + 0xc) - _globalData_005ca148;
  fVal11 = (long double)Vec3d_Length();
  if ((long double)local_8 < fVal11) {
label_00496f74:
    local_20[0] = 0.0;
  }
  else if ((long double)local_10 <= fVal11) {
    fVal12 = ((long double)1.0 - (fVal11 - (long double)local_10) / ((long double)local_8 - (long double)local_10))
             * (long double)local_20[0];
    local_20[0] = (float)fVal12;
    if (fVal12 < (long double)0.0) goto label_00496f74;
    if (1.0 < local_20[0]) {
      local_20[0] = 1.0;
    }
  }
  if (fVal11 <= (long double)0.0) {
    local_20[2] = 0.0;
  }
  else {
    local_38 = (double)(globalData_005ca160 * (float)local_50 +
                       _globalData_005ca16c * (float)local_48 + _globalData_005ca178 * (float)local_40);
    local_30 = (double)(globalData_005ca164 * (float)local_50 +
                       _globalData_005ca170 * (float)local_48 + _globalData_005ca17c * (float)local_40);
    local_28 = (double)(_globalData_005ca168 * (float)local_50 +
                       _globalData_005ca174 * (float)local_48 + _globalData_005ca180 * (float)local_40);
    fVal13 = (long double)local_8;
    fVal12 = (long double)local_10;
    uPtr8 = &local_38;
    dPtr9 = &local_50;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *(uint32_t *)dPtr9 = *(uint32_t *)uPtr8;
      uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    local_20[2] = (float)(((long double)local_38 / fVal11) * (fVal11 / (fVal13 + fVal12)));
    if (-1.0 <= local_20[2]) {
      if (1.0 < local_20[2]) {
        local_20[2] = 1.0;
      }
    }
    else {
      local_20[2] = -1.0;
    }
  }
label_00497066:
  if ((*(uint8_t *)(arg1 + 8) & 0x20) == 0) {
    local_58 = (int32_t)(int64_t)ROUND(_globalData_0054390c * local_20[0] * 10000.0);
  }
  else {
    local_58 = (int32_t)(int64_t)ROUND(_globalData_00543908 * _globalData_00543904 * local_20[0] * 10000.0);
  }
  (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x3c))
            (*(int32_t **)(arg1 + 0x10),*(uint32_t *)(&globalData_0067a4a0 + local_58 * 4),uVal14,uVal15);
  if (0.0 <= local_20[0]) {
    iVal6 = 1;
    iVal5 = (int32_t)(int64_t)ROUND((1.0 - local_20[0]) * 10000.0);
  }
  else {
    iVal6 = -1;
    iVal5 = (int32_t)(int64_t)ROUND((local_20[0] + 1.0) * 10000.0);
  }
  if ((*(uint8_t *)(arg1 + 8) & 4) == 0) {
    (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x40))
              (*(int32_t **)(arg1 + 0x10),
               *(int32_t *)(&globalData_0067a4a0 + iVal5 * 4) * ((-(uint32_t)(globalData_00543914 != 0) & 0xfffffffe) + 1)
               * iVal6);
  }
  if (0.5 <= igi_subpiece32((const void *)&(local_28), 4)) {
    if (2.0 < igi_subpiece32((const void *)&(local_28), 4)) {
      local_28 = (double)((uint64_t)(((uint64_t)(0x40000000) << 32) | ((uint64_t)((uint32_t)local_28) & 0xFFFFFFFFULL)));
    }
  }
  else {
    local_28 = (double)((uint64_t)(((uint64_t)(0x3f000000) << 32) | ((uint64_t)((uint32_t)local_28) & 0xFFFFFFFFULL)));
  }
  (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x44))
            (*(int32_t **)(arg1 + 0x10),
             (int32_t)(int64_t)ROUND((float)*(int32_t *)(*(int32_t *)(arg1 + 0xc) + 0x1c) * igi_subpiece32((const void *)&(local_28), 4)))
  ;
  if ((*(uint32_t *)(arg1 + 8) & 1) != 0) {
    if ((*(uint32_t *)(arg1 + 8) & 0x20) == 0) {
      iVal5 = (int32_t)(int64_t)ROUND(_globalData_0054390c * igi_subpiece32((const void *)&(local_30), 0) * 10000.0);
    }
    else {
      iVal5 = (int32_t)(int64_t)ROUND(_globalData_00543908 * _globalData_00543904 * igi_subpiece32((const void *)&(local_30), 0) * 10000.0);
    }
    (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x3c))
              (*(int32_t **)(arg1 + 0x10),*(uint32_t *)(&globalData_0067a4a0 + iVal5 * 4));
    if (0.0 <= igi_subpiece32((const void *)&(local_30), 0)) {
      iVal6 = 1;
      iVal5 = (int32_t)(int64_t)ROUND((1.0 - igi_subpiece32((const void *)&(local_30), 0)) * 10000.0);
    }
    else {
      iVal6 = -1;
      iVal5 = (int32_t)(int64_t)ROUND((igi_subpiece32((const void *)&(local_30), 0) + 1.0) * 10000.0);
    }
    if ((*(uint8_t *)(arg1 + 8) & 4) == 0) {
      (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x40))
                (*(int32_t **)(arg1 + 0x10),
                 *(int32_t *)(&globalData_0067a4a0 + iVal5 * 4) *
                 ((-(uint32_t)(globalData_00543914 != 0) & 0xfffffffe) + 1) * iVal6);
    }
    if (0.5 <= igi_subpiece32((const void *)&(local_38), 4)) {
      if (2.0 < igi_subpiece32((const void *)&(local_38), 4)) {
        local_38 = (double)((uint64_t)(((uint64_t)(0x40000000) << 32) | ((uint64_t)((uint32_t)local_38) & 0xFFFFFFFFULL)));
      }
    }
    else {
      local_38 = (double)((uint64_t)(((uint64_t)(0x3f000000) << 32) | ((uint64_t)((uint32_t)local_38) & 0xFFFFFFFFULL)));
    }
    (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x44))
              (*(int32_t **)(arg1 + 0x10),
               (int32_t)(int64_t)
                    ROUND((float)*(int32_t *)(*(int32_t *)(arg1 + 0xc) + 0x1c) * igi_subpiece32((const void *)&(local_38), 4)));
  }
  dPtr9 = &local_30;
  for (iVal5 = 8; iVal5 != 0; iVal5 = iVal5 + -1) {
    *arg2 = *(float *)dPtr9;
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    arg2 = arg2 + 1;
  }
  return;
}
