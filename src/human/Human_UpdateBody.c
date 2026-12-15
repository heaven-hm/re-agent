/*
 * Project I.G.I. (2000) - decompiled function 004610C0
 *
 * Name      : Human_UpdateBody
 * Module    : human
 * Signature : uint32_t Human_UpdateBody(double arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_UpdateBody(double arg1)
{
  float fVal1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  float * fPtr6;
  float * fPtr7;
  long double fVal8;
  uint32_t local_30;
  float local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  fVal4 = arg1;
  iVal5 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x76c));
  iVal2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4ec));
  if (iVal5 == 0) {
    fVal8 = (long double)fptan((long double)0.7853981852531433);
    fVal1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1b0));
    if (fVal8 == (long double)*(float *)(uintptr_t)(int64_t)((iVal2 + 0x1e4))) {
      fVal1 = (fVal1 + *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x110))) * 0.5;
    }
    if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x510)) != '\0') {
      fVal1 = 0.0;
    }
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4fc)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4f8)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x504)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x500)) = 0;
    arg1 = -(fVal1 * 3.1415927) * *(float *)(uintptr_t)(int64_t)((iVal2 + 0x1e4));
    fVal3 = fVal1;
    if (fVal1 < 0.0) {
      fVal3 = -fVal1;
    }
    if (fVal3 < 0.06) {
      if (fVal1 < 0.0) {
        fVal1 = -fVal1;
      }
      arg1 = arg1 / (2.0 - fVal1 * 16.666666);
    }
    fVal1 = arg1 + *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x764)) + *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x50c));
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x50c)) = fVal1;
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x508)) = fVal1 + *(float *)(iVal2 + 0x134);
  }
  else {
    local_28[0] = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x788)) * *(float *)(iVal5 + 0x70) +
                  *(float *)(iVal5 + 0x74) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x794)) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a0)) * *(float *)(iVal5 + 0x78);
    local_28[1] = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78c)) * *(float *)(iVal5 + 0x70) +
                  *(float *)(iVal5 + 0x74) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x798)) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a4)) * *(float *)(iVal5 + 0x78);
    local_28[2] = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x790)) * *(float *)(iVal5 + 0x70) +
                  *(float *)(iVal5 + 0x74) * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x79c)) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a8)) * *(float *)(iVal5 + 0x78);
    local_28[3] = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x794)) * *(float *)(iVal5 + 0x80) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a0)) * *(float *)(iVal5 + 0x84) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x788)) * *(float *)(iVal5 + 0x7c);
    local_18 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x798)) * *(float *)(iVal5 + 0x80) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a4)) * *(float *)(iVal5 + 0x84) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78c)) * *(float *)(iVal5 + 0x7c);
    local_14 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x79c)) * *(float *)(iVal5 + 0x80) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a8)) * *(float *)(iVal5 + 0x84) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x790)) * *(float *)(iVal5 + 0x7c);
    local_10 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x788)) * *(float *)(iVal5 + 0x88) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x794)) * *(float *)(iVal5 + 0x8c) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a0)) * *(float *)(iVal5 + 0x90);
    local_c = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78c)) * *(float *)(iVal5 + 0x88) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x798)) * *(float *)(iVal5 + 0x8c) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a4)) * *(float *)(iVal5 + 0x90);
    local_8 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x790)) * *(float *)(iVal5 + 0x88) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x79c)) * *(float *)(iVal5 + 0x8c) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7a8)) * *(float *)(iVal5 + 0x90);
    local_4 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7ac)) + 1 + *(int32_t *)(iVal5 + 0x94);
    fPtr6 = local_28;
    fPtr7 = local_28;
    for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
      *fPtr7 = *fPtr6;
      fPtr6 = fPtr6 + 1;
      fPtr7 = fPtr7 + 1;
    }
    Mat33_ToEulerAngles(local_28,&arg1,&local_30,&local_2c);
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x4fc)) = arg1;
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x4f8)) = arg1;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x504)) = local_30;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x500)) = local_30;
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x50c)) = local_2c;
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x508)) = local_2c + *(float *)(iVal2 + 0x134);
  }
  Matrix_SetEuler
            ((int32_t)fVal4 + 0x78,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x4f8)),
             *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x500)),*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal4 + 0x508)));
  return;
}
