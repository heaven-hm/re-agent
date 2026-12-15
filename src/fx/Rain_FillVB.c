/*
 * Project I.G.I. (2000) - decompiled function 00499090
 *
 * Name      : Rain_FillVB
 * Module    : fx
 * Signature : uint32_t Rain_FillVB(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Rain_FillVB(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  int32_t * ptrVal7;
  float * fPtr8;
  float * fPtr9;
  uint32_t * uPtr10;
  int32_t iVal11;
  int32_t iVal12;
  float * fPtr13;
  float unaffEBX;
  float unaffESI;
  float * fPtr14;
  int32_t local_20 [5];
  float stackF_c;

  fPtr9 = (float *)(arg1 + 0x57c);
  fPtr13 = fPtr9;
  if (1 < *(int32_t *)(arg1 + 0xe3c)) {
    iVal12 = *(int32_t *)(arg1 + 0xe3c) + -1;
    do {
      if (fPtr13[2] < fPtr9[2]) {
        fPtr13 = fPtr9;
      }
      fPtr9 = fPtr9 + 7;
      iVal12 = iVal12 + -1;
    } while (iVal12 != 0);
  }
  local_20[4] = 0;
  iVal12 = (**(CodePointer **)(**(int32_t **)(arg1 + 0x56cc) + 0xc))
                     (*(int32_t **)(arg1 + 0x56cc),0x20,local_20 + 4,0);
  if (iVal12 == 0) {
    *(uint32_t *)(arg1 + 0x6c) = 0;
    ptrVal7 = local_20;
    iVal12 = 3;
    uPtr10 = (uint32_t *)(arg1 + 0x1b0);
    do {
      ptrVal7 = ptrVal7 + 1;
      *ptrVal7 = ptrVal7[-1] + 0x2d00;
      *uPtr10 = 0;
      iVal12 = iVal12 + -1;
      uPtr10 = uPtr10 + 0x51;
    } while (iVal12 != 0);
    iVal12 = 0;
    if (0 < *(int32_t *)(arg1 + 0xe3c)) {
      do {
        fVal2 = fPtr13[6];
        fPtr9 = (float *)(uintptr_t)(int64_t)(local_20[(int32_t)fVal2]);
        if (*(int32_t *)(arg1 + 0x5650) == 1) {
          fVal3 = _globalData_00bcaae8 * fPtr13[2] + globalData_00bcaae0 * *fPtr13 + globalData_00bcaae4 * fPtr13[1];
          fVal4 = _globalData_00bcaaf4 * fPtr13[2] + _globalData_00bcaaec * *fPtr13 + _globalData_00bcaaf0 * fPtr13[1]
          ;
          fVal1 = globalData_00bcaafc * fPtr13[1];
          fVal6 = globalData_00bcaaf8 * *fPtr13;
          fVal5 = globalData_00bcab00 * fPtr13[2];
          fPtr9[4] = 0.0;
          fPtr9[5] = 0.0;
          fPtr9[0xb] = 0.0;
          fPtr9[0x10] = 0.0;
          fVal5 = fVal5 + fVal6 + fVal1;
          fVal1 = fVal3 - stackF_c;
          fPtr9[3] = -NAN;
          fPtr9[9] = -NAN;
          fPtr9[0xf] = -NAN;
          fPtr9[0x15] = -NAN;
          *fPtr9 = fVal1;
          fVal3 = fVal3 + stackF_c;
          fPtr9[10] = 1.0;
          fPtr9[0x11] = 1.0;
          fPtr9[0x16] = 1.0;
          fPtr9[0x17] = 1.0;
          fPtr9[6] = fVal3;
          fPtr9[0xc] = fVal1;
          fVal1 = fVal4 - stackF_c;
          fPtr9[0x12] = fVal3;
          fPtr9[1] = fVal1;
          fPtr9[7] = fVal1;
          fVal4 = fVal4 + stackF_c;
          fPtr9[0xd] = fVal4;
          fPtr9[0x13] = fVal4;
          fPtr9[8] = fVal5;
          fPtr9[2] = fVal5;
          fPtr9[0xe] = fVal5;
          fPtr9[0x14] = fVal5;
          fPtr8 = fPtr9 + 6;
          fPtr14 = fPtr9 + 0x18;
          for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr14 = *fPtr8;
            fPtr8 = fPtr8 + 1;
            fPtr14 = fPtr14 + 1;
          }
          fPtr8 = fPtr9 + 0x24;
          fPtr14 = fPtr9 + 0xc;
          fPtr9 = fPtr9 + 0x1e;
          for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr9 = *fPtr14;
            fPtr14 = fPtr14 + 1;
            fPtr9 = fPtr9 + 1;
          }
        }
        else {
          fPtr9[3] = 2.3509886e-38;
          fPtr9[9] = unaffESI;
          fPtr8 = fPtr9 + 0xc;
          fVal1 = *fPtr13;
          fPtr9[6] = fVal1;
          *fPtr9 = fVal1;
          fVal1 = fPtr13[1];
          fPtr9[7] = fVal1;
          fPtr9[1] = fVal1;
          fPtr9[2] = unaffEBX + fPtr13[2];
          fPtr9[8] = fPtr13[2];
        }
        fPtr13 = fPtr13 + -7;
        if (fPtr13 < (float *)(arg1 + 0x57cU)) {
          fPtr13 = fPtr13 + *(int32_t *)(arg1 + 0xe3c) * 7;
        }
        local_20[(int32_t)fVal2] = (int32_t)fPtr8;
        ptrVal7 = (int32_t *)(uintptr_t)(int64_t)((arg1 + 0x6c + (int32_t)fVal2 * 0x144));
        *(float *)(uintptr_t)(int64_t)((arg1 + 0x70 +
                  ((int32_t)fVal2 * 0x51 + *(int32_t *)(arg1 + 0x6c + (int32_t)fVal2 * 0x144)) * 4)) =
             fPtr13[2];
        *ptrVal7 = *ptrVal7 + 1;
        iVal12 = iVal12 + 1;
      } while (iVal12 < *(int32_t *)(arg1 + 0xe3c));
    }
    (**(CodePointer **)(**(int32_t **)(arg1 + 0x56cc) + 0x10))(*(int32_t **)(arg1 + 0x56cc));
    fVal2 = globalData_00bcabec;
    if (*(int32_t *)(arg1 + 0x5650) == 1) {
      *(float *)(arg1 + 0x5658) = globalData_00bcaae0 * globalData_00bcabec;
      *(float *)(arg1 + 0x565c) = globalData_00bcaae4 * globalData_00bcabec;
      fVal2 = _globalData_00bcaae8 * globalData_00bcabec;
      *(uint32_t *)(arg1 + 0x5664) = 0;
      *(float *)(arg1 + 0x5660) = fVal2;
      *(float *)(arg1 + 0x5668) = _globalData_00bcaaec * globalData_00bcabec;
      *(float *)(arg1 + 0x566c) = _globalData_00bcaaf0 * globalData_00bcabec;
      fVal2 = _globalData_00bcaaf4 * globalData_00bcabec;
      *(uint32_t *)(arg1 + 0x5674) = 0;
      *(float *)(arg1 + 0x5670) = fVal2;
      *(float *)(arg1 + 0x5678) = globalData_00bcaaf8 * globalData_00bcabec;
      *(float *)(arg1 + 0x567c) = globalData_00bcaafc * globalData_00bcabec;
      fVal2 = globalData_00bcab00 * globalData_00bcabec;
      *(uint32_t *)(arg1 + 0x5684) = 0;
      *(float *)(arg1 + 0x5680) = fVal2;
      return;
    }
    *(uint32_t *)(arg1 + 0x565c) = 0;
    *(float *)(arg1 + 0x5658) = fVal2;
    *(uint32_t *)(arg1 + 0x5660) = 0;
    *(uint32_t *)(arg1 + 0x5664) = 0;
    *(uint32_t *)(arg1 + 0x5668) = 0;
    fVal2 = globalData_00bcabec;
    *(uint32_t *)(arg1 + 0x5670) = 0;
    *(float *)(arg1 + 0x566c) = fVal2;
    *(uint32_t *)(arg1 + 0x5674) = 0;
    *(uint32_t *)(arg1 + 0x5678) = 0;
    *(uint32_t *)(arg1 + 0x567c) = 0;
    fVal2 = globalData_00bcabec;
    *(uint32_t *)(arg1 + 0x5684) = 0;
    *(float *)(arg1 + 0x5680) = fVal2;
  }
  return;
}
