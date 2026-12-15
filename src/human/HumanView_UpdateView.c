/*
 * Project I.G.I. (2000) - decompiled function 00464800
 *
 * Name      : HumanView_UpdateView
 * Module    : human
 * Signature : uint32_t HumanView_UpdateView(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_UpdateView(int32_t arg1, double arg2)
{
  float fVal1;
  float fVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  long double fVal8;
  long double fVal9;
  uint32_t stackArr_28 [4];
  uint32_t stackU_18;
  uint32_t * stackUPtr_14;

  iVal4 = (int32_t)arg2;
  fVal8 = (long double)fptan((long double)0.7853981852531433);
  if (*(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) == (float)fVal8) {
    arg2 = (*(float *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1b4)) + *(float *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x114))) * 0.5;
  }
  else {
    arg2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1b4));
  }
  if (*(char *)(arg1 + 0x138) == '\0') {
    stackUPtr_14 = (uint32_t *)(arg1 + 0x180);
    stackU_18 = 0x464863;
    cVal3 = Vec3d_IsZero();
    if (cVal3 != '\0') goto label_00464872;
  }
  arg2 = 0.0;
label_00464872:
  fVal1 = arg2 * 3.1415927 * *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4));
  fVal2 = arg2;
  if (arg2 < 0.0) {
    fVal2 = -arg2;
  }
  if (fVal2 < 0.06) {
    if (arg2 < 0.0) {
      arg2 = -arg2;
    }
    fVal1 = fVal1 / (2.0 - arg2 * 16.666666);
  }
  fVal1 = fVal1 + *(float *)(arg1 + 0x124);
  *(float *)(arg1 + 0x124) = fVal1;
  if (-1.5707964 <= fVal1) {
    if (1.5707964 < fVal1) {
      *(uint32_t *)(arg1 + 0x124) = 0x3fc90fdb;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0x124) = 0xbfc90fdb;
  }
  *(float *)(arg1 + 0x120) = *(float *)(arg1 + 0x128) + *(float *)(arg1 + 0x124);
  if (*(float *)(iVal4 + 0x1f0) != 0.0) {
    *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) * 0.96;
    *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) * 0.96;
  }
  if (*(float *)(iVal4 + 500) != 0.0) {
    *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) * 1.0416667;
    *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) * 1.0416667;
  }
  if (*(float *)(iVal4 + 0x1f8) != 0.0) {
    fVal9 = (long double)fptan((long double)0.5235987901687622);
    *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) = (float)fVal8;
    *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e8)) = (float)fVal9;
  }
  uPtr6 = (uint32_t *)(arg1 + 0x180);
  stackU_18 = 0x4649c2;
  stackUPtr_14 = uPtr6;
  cVal3 = Vec3d_IsZero();
  if (cVal3 == '\0') {
    uPtr5 = uPtr6;
    uPtr7 = stackArr_28;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr7 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      uPtr7 = uPtr7 + 1;
    }
    fVal8 = (long double)Vec3d_PitchAngle();
    arg2 = (float)fVal8;
    uPtr5 = stackArr_28;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr5 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr5 = uPtr5 + 1;
    }
    fVal8 = (long double)Vec3d_YawAngle();
    if (-1.5707964 <= arg2) {
      if (1.5707964 < arg2) {
        arg2 = 1.5707964;
      }
    }
    else {
      arg2 = -1.5707964;
    }
    if ((long double)-1.5707964 <= fVal8) {
      if ((long double)1.5707964 < fVal8) {
        fVal8 = (long double)1.5707964;
      }
    }
    else {
      fVal8 = (long double)-1.5707964;
    }
    if (*(char *)(arg1 + 0x198) == '\0') {
      if (arg2 <= *(float *)(arg1 + 0x120)) {
        if ((arg2 < *(float *)(arg1 + 0x120)) &&
           (fVal1 = *(float *)(arg1 + 0x120) - 0.05235988, *(float *)(arg1 + 0x120) = fVal1,
           fVal1 < arg2)) {
          *(float *)(arg1 + 0x120) = arg2;
        }
      }
      else {
        fVal1 = *(float *)(arg1 + 0x120) + 0.05235988;
        *(float *)(arg1 + 0x120) = fVal1;
        if (arg2 < fVal1) {
          *(float *)(arg1 + 0x120) = arg2;
        }
      }
      if (fVal8 <= (long double)*(float *)(arg1 + 300)) {
        if ((fVal8 < (long double)*(float *)(arg1 + 300)) &&
           (fVal9 = (long double)*(float *)(arg1 + 300) - (long double)0.05235988,
           *(float *)(arg1 + 300) = (float)fVal9, fVal9 < fVal8)) {
          *(float *)(arg1 + 300) = (float)fVal8;
        }
      }
      else {
        fVal9 = (long double)*(float *)(arg1 + 300) + (long double)0.05235988;
        *(float *)(arg1 + 300) = (float)fVal9;
        if (fVal8 < fVal9) {
          *(float *)(arg1 + 300) = (float)fVal8;
        }
      }
    }
    else {
      *(float *)(arg1 + 300) = (float)fVal8;
      *(float *)(arg1 + 0x120) = arg2;
    }
  }
  if (-1.5707964 <= *(float *)(arg1 + 0x120)) {
    if (1.5707964 < *(float *)(arg1 + 0x120)) {
      *(uint32_t *)(arg1 + 0x120) = 0x3fc90fdb;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0x120) = 0xbfc90fdb;
  }
  if (-1.5707964 <= *(float *)(arg1 + 300)) {
    if (1.5707964 < *(float *)(arg1 + 300)) {
      *(uint32_t *)(arg1 + 300) = 0x3fc90fdb;
    }
    return;
  }
  *(uint32_t *)(arg1 + 300) = 0xbfc90fdb;
  return;
}
