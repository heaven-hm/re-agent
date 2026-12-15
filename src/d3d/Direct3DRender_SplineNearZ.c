/*
 * Project I.G.I. (2000) - decompiled function 0049BE10
 *
 * Name      : Direct3DRender_SplineNearZ
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_SplineNearZ(int32_t arg1, int32_t arg2)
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

uint32_t Direct3DRender_SplineNearZ(int32_t arg1, int32_t arg2)
{
  uint32_t _stackF_70;
  int64_t lVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  int32_t iVal9;
  float * fPtr10;
  float fVal11;
  uint32_t uVal12;
  float * fPtr13;
  int32_t iVal14;
  int32_t iVal15;
  uint16_t * uPtr16;
  float fVal17;
  uint32_t * uPtr18;
  int32_t iVal19;
  uint32_t * uPtr20;
  long double fVal21;
  long double fVal22;
  long double fVal23;
  uint32_t stackArr_e0 [7];
  uint32_t stackArr_c4 [7];
  uint32_t stackArr_a8 [5];
  uint32_t stackU_94;
  float * stackFPtr_90;
  float * stackFPtr_8c;
  float stackF_88;
  float stackF_74;
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  float stackF_64;
  int32_t stackI_60;
  int32_t stackI_5c;
  float stackF_58;
  float stackF_54;
  float stackF_50;
  float stackF_4c;
  float stackF_48;
  float stackF_44;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  float stackF_2c;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  stackF_64 = globalData_00bcadc0;
  if (*(int32_t **)(arg1 + 0x6c) != (int32_t *)0x0) {
    fPtr13 = *(float **)(arg1 + 0x5a0);
    fVal21 = (long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08;
    iVal19 = *(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x6c) + 0xc) + 0xc);
    if (fPtr13 == (float *)0x0) {
      fVal22 = (long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10;
      fVal23 = (long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18;
      stackF_40 = (float)((long double)globalData_00bcaae0 * fVal21 +
                         (long double)globalData_00bcaae4 * fVal22 + (long double)_globalData_00bcaae8 * fVal23);
      stackFPtr_8c = *(float **)(arg1 + 0x44);
      stackF_3c = (float)((long double)_globalData_00bcaaec * fVal21 +
                         (long double)_globalData_00bcaaf0 * fVal22 + (long double)_globalData_00bcaaf4 * fVal23);
      stackF_38 = (float)((long double)globalData_00bcaaf8 * fVal21 +
                         (long double)globalData_00bcaafc * fVal22 + (long double)globalData_00bcab00 * fVal23);
    }
    else {
      fVal17 = (float)fVal21 + *fPtr13;
      fVal11 = (float)((long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10) + fPtr13[1];
      fVal2 = (float)((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18) + fPtr13[2];
      stackF_40 = globalData_00bcaae0 * fVal17 + globalData_00bcaae4 * fVal11 + _globalData_00bcaae8 * fVal2;
      stackF_3c = _globalData_00bcaaec * fVal17 + _globalData_00bcaaf0 * fVal11 + _globalData_00bcaaf4 * fVal2;
      stackF_38 = globalData_00bcaaf8 * fVal17 + globalData_00bcaafc * fVal11 + globalData_00bcab00 * fVal2;
      stackFPtr_8c = (float *)(uintptr_t)(int64_t)(fPtr13[3]);
    }
    stackF_88 = 0.0;
    stackFPtr_90 = &stackF_58;
    stackU_94 = 0x49bfc5;
    stackF_58 = stackF_40;
    stackF_54 = stackF_3c;
    stackF_50 = stackF_38;
    stackF_70 = igi_pointer_float(stackFPtr_8c);
    iVal9 = Mesh3D_Exclude();
    if (((iVal9 == 0) && (fVal17 = stackF_50 - stackF_70, fVal17 <= *(float *)(arg2 + 8))) &&
       (*(int32_t *)(iVal19 + 0x20) == 0)) {
      stackF_74 = *(float *)(arg2 + 8);
      stackI_5c = *(int32_t *)(iVal19 + 0x24);
      fPtr13 = *(float **)(stackI_5c + 0x10);
      fVal11 = *(float *)(arg1 + 0x100);
      if (*(char *)(arg1 + 0x5b4) == '\0') {
        if (*(char *)(arg1 + 0x5b5) == '\0') {
          fVal2 = *(float *)(arg1 + 0xfc);
        }
        else {
          fVal2 = *(float *)(arg1 + 0x100);
        }
        fVal11 = (float)*(int32_t *)(arg1 + 0x59c) * (1.0 / (fVal11 - *(float *)(arg1 + 0xfc)));
        if (*(char *)(arg1 + 0x5b5) != '\0') {
          fVal11 = -fVal11;
        }
        stackI_60 = 0;
        if (0 < *(int32_t *)(stackI_5c + 0xc)) {
          fPtr10 = (float *)&globalData_00723520;
          do {
            fVal3 = (-fVal2 + *fPtr13) * fVal11;
            lVal1 = (int64_t)ROUND(fVal3);
            stackF_70 = (float)lVal1;
            stackF_6c = (float)((uint64_t)lVal1 >> 0x20);
            if (stackF_70 == (float)*(int32_t *)(arg1 + 0x59c)) {
              stackF_70 = (float)((int32_t)stackF_70 + -1);
            }
            fVal3 = fVal3 - (float)(int32_t)stackF_70;
            if (0.0 <= fVal3) {
              if (1.0 < fVal3) {
                fVal3 = 1.0;
              }
            }
            else {
              fVal3 = 0.0;
            }
            iVal19 = arg1 + (int32_t)stackF_70 * 0x28;
            iVal9 = arg1 + (int32_t)stackF_70 * 0xc;
            fVal4 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x204 + (int32_t)stackF_70 * 0x28)) * fPtr13[1] +
                    *(float *)(uintptr_t)(int64_t)((arg1 + 0x208 + (int32_t)stackF_70 * 0x28)) * fPtr13[2] +
                    *(float *)(iVal9 + 0x104);
            stackF_48 = *(float *)(iVal19 + 0x210) * fPtr13[1] +
                        *(float *)(iVal19 + 0x214) * fPtr13[2] +
                        *(float *)(uintptr_t)(int64_t)((arg1 + ((int32_t)stackF_70 * 3 + 0x42) * 4));
            stackF_44 = *(float *)(iVal19 + 0x21c) * fPtr13[1] +
                        *(float *)(iVal19 + 0x220) * fPtr13[2] + *(float *)(iVal9 + 0x10c);
            stackI_60 = stackI_60 + 1;
            stackF_3c = *(float *)(iVal19 + 0x238) * fPtr13[1] +
                        *(float *)(iVal19 + 0x23c) * fPtr13[2] +
                        *(float *)(uintptr_t)(int64_t)((arg1 + ((int32_t)stackF_70 * 3 + 0x45) * 4));
            stackF_38 = *(float *)(iVal19 + 0x244) * fPtr13[1] +
                        *(float *)(iVal19 + 0x248) * fPtr13[2] + *(float *)(iVal9 + 0x118);
            fPtr10[-2] = ((*(float *)(iVal19 + 0x22c) * fPtr13[1] +
                            *(float *)(iVal19 + 0x230) * fPtr13[2] + *(float *)(iVal9 + 0x110)) -
                          fVal4) * fVal3 + fVal4;
            fPtr10[-1] = (stackF_3c - stackF_48) * fVal3 + stackF_48;
            *fPtr10 = (stackF_38 - stackF_44) * fVal3 + stackF_44;
            fPtr13 = fPtr13 + 8;
            fPtr10 = fPtr10 + 7;
          } while (stackI_60 < *(int32_t *)(stackI_5c + 0xc));
        }
      }
      else {
        fVal2 = *(float *)(arg1 + 0xfc);
        iVal19 = 0;
        fPtr10 = (float *)&globalData_00723518;
        if (0 < *(int32_t *)(stackI_5c + 0xc)) {
          do {
            fVal8 = *fPtr13 - (fVal11 + fVal2) * 0.5;
            fVal3 = fPtr13[1];
            fVal4 = fPtr13[2];
            iVal19 = iVal19 + 1;
            fPtr13 = fPtr13 + 8;
            stackF_40 = fVal3 * *(float *)(arg1 + 0x74) +
                        fVal8 * *(float *)(arg1 + 0x70) + fVal4 * *(float *)(arg1 + 0x78);
            stackF_3c = fVal3 * *(float *)(arg1 + 0x80) +
                        fVal8 * *(float *)(arg1 + 0x7c) + fVal4 * *(float *)(arg1 + 0x84);
            fVal5 = *(float *)(arg1 + 0x90);
            fVal6 = *(float *)(arg1 + 0x88);
            fVal7 = *(float *)(arg1 + 0x8c);
            *fPtr10 = stackF_40;
            stackF_38 = fVal3 * fVal7 + fVal8 * fVal6 + fVal4 * fVal5;
            fPtr10[1] = stackF_3c;
            fPtr10[2] = stackF_38;
            fPtr10 = fPtr10 + 7;
          } while (iVal19 < *(int32_t *)(stackI_5c + 0xc));
        }
      }
      fVal21 = (long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08;
      fVal22 = (long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10;
      fVal23 = (long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18;
      stackF_34 = (float)(fVal21 * (long double)globalData_00bcaae0 +
                         fVal22 * (long double)globalData_00bcaae4 + fVal23 * (long double)_globalData_00bcaae8);
      stackF_30 = (float)(fVal21 * (long double)_globalData_00bcaaec +
                         fVal22 * (long double)_globalData_00bcaaf0 + fVal23 * (long double)_globalData_00bcaaf4);
      stackF_2c = (float)(fVal21 * (long double)globalData_00bcaaf8 +
                         fVal22 * (long double)globalData_00bcaafc + fVal23 * (long double)globalData_00bcab00);
      stackF_28 = globalData_00bcaae4 * *(float *)(arg1 + 0x7c) +
                  globalData_00bcaae0 * *(float *)(arg1 + 0x70) +
                  _globalData_00bcaae8 * *(float *)(arg1 + 0x88);
      stackF_24 = globalData_00bcaae4 * *(float *)(arg1 + 0x80) +
                  globalData_00bcaae0 * *(float *)(arg1 + 0x74) +
                  _globalData_00bcaae8 * *(float *)(arg1 + 0x8c);
      stackF_20 = globalData_00bcaae4 * *(float *)(arg1 + 0x84) +
                  globalData_00bcaae0 * *(float *)(arg1 + 0x78) +
                  _globalData_00bcaae8 * *(float *)(arg1 + 0x90);
      stackF_1c = _globalData_00bcaaf0 * *(float *)(arg1 + 0x7c) +
                  _globalData_00bcaaec * *(float *)(arg1 + 0x70) +
                  _globalData_00bcaaf4 * *(float *)(arg1 + 0x88);
      iVal19 = 0;
      stackF_18 = _globalData_00bcaaf0 * *(float *)(arg1 + 0x80) +
                  _globalData_00bcaaec * *(float *)(arg1 + 0x74) +
                  _globalData_00bcaaf4 * *(float *)(arg1 + 0x8c);
      stackI_4 = *(int32_t *)(arg1 + 0x94) + 1 + globalData_00bcab04;
      stackF_14 = _globalData_00bcaaf0 * *(float *)(arg1 + 0x84) +
                  _globalData_00bcaaec * *(float *)(arg1 + 0x78) +
                  _globalData_00bcaaf4 * *(float *)(arg1 + 0x90);
      stackF_10 = globalData_00bcaafc * *(float *)(arg1 + 0x7c) +
                  globalData_00bcaaf8 * *(float *)(arg1 + 0x70) +
                  globalData_00bcab00 * *(float *)(arg1 + 0x88);
      stackF_c = globalData_00bcaafc * *(float *)(arg1 + 0x80) +
                 globalData_00bcaaf8 * *(float *)(arg1 + 0x74) +
                 globalData_00bcab00 * *(float *)(arg1 + 0x8c);
      stackF_8 = globalData_00bcaafc * *(float *)(arg1 + 0x84) +
                 globalData_00bcaaf8 * *(float *)(arg1 + 0x78) +
                 globalData_00bcab00 * *(float *)(arg1 + 0x90);
      if (0 < *(int32_t *)(stackI_5c + 0xc)) {
        fPtr13 = (float *)&globalData_0072351c;
        do {
          stackF_40 = stackF_28 * fPtr13[-1] + stackF_24 * *fPtr13 + stackF_20 * fPtr13[1];
          stackF_3c = stackF_1c * fPtr13[-1] + stackF_18 * *fPtr13 + stackF_14 * fPtr13[1];
          stackF_38 = stackF_10 * fPtr13[-1] + stackF_c * *fPtr13 + stackF_8 * fPtr13[1];
          stackF_6c = stackF_3c + stackF_30;
          stackF_68 = stackF_38 + stackF_2c;
          if (stackF_68 < stackF_64) {
            fVal11 = 2.24208e-44;
          }
          else {
            stackF_44 = 1.0 / stackF_68;
            stackF_4c = stackF_44 * (stackF_40 + stackF_34) * globalData_00bcab28 + _globalData_00bcab30;
            stackF_48 = globalData_00bcab2c * stackF_44 * stackF_6c + _globalData_00bcab34;
            if (stackF_48 <= globalData_00bcabdc) {
              fVal11 = (float)(((uint32_t)(globalData_00bcabd8 < stackF_4c) << 1 |
                               (uint32_t)(stackF_48 < globalData_00bcabd4)) << 1 |
                              (uint32_t)(stackF_4c < globalData_00bcabd0));
            }
            else {
              fVal11 = (float)(((globalData_00bcabd8 < stackF_4c | 2) << 1 |
                               (uint32_t)(stackF_48 < globalData_00bcabd4)) << 1 |
                              (uint32_t)(stackF_4c < globalData_00bcabd0));
            }
          }
          fPtr13[-1] = stackF_40 + stackF_34;
          *fPtr13 = stackF_6c;
          fPtr13[1] = stackF_68;
          fPtr13[2] = stackF_4c;
          fPtr13[5] = fVal11;
          fPtr13[3] = stackF_48;
          fPtr13[4] = stackF_44;
          if ((fVal11 == 0.0) && (stackF_68 < stackF_74)) {
            stackF_74 = stackF_68;
          }
          iVal19 = iVal19 + 1;
          fPtr13 = fPtr13 + 7;
        } while (iVal19 < *(int32_t *)(stackI_5c + 0xc));
      }
      if (fVal17 < stackF_64) {
        fVal17 = *(float *)(stackI_5c + 0x14);
        _stackF_70 = ((uint64_t)(((uint64_t)(stackF_6c) << 32) | ((uint64_t)(fVal17) & 0xFFFFFFFFULL)));
        if (fVal17 != 0.0) {
          while( true ) {
            uPtr16 = (uint16_t *)(uintptr_t)(int64_t)(((int32_t)fVal17 + 0x1c));
            stackI_60 = 0;
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fVal17 + 0xc)) / 3 != 0) {
              do {
                uVal12 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fVal17 + 0x12));
                iVal19 = *uPtr16 + uVal12;
                iVal9 = uPtr16[1] + uVal12;
                iVal14 = uPtr16[2] + uVal12;
                if (((((&globalData_00723530)[iVal19 * 7] != 0 || (&globalData_00723530)[iVal9 * 7] != 0) ||
                      (&globalData_00723530)[iVal14 * 7] != 0) &&
                    (((&globalData_00723530)[iVal14 * 7] &
                     (&globalData_00723530)[iVal19 * 7] & (&globalData_00723530)[iVal9 * 7]) == 0)) &&
                   (((float)(&globalData_00723520)[iVal19 * 7] < stackF_74 ||
                    (((float)(&globalData_00723520)[iVal9 * 7] < stackF_74 ||
                     ((float)(&globalData_00723520)[iVal14 * 7] < stackF_74)))))) {
                  stackFPtr_8c = &stackF_74;
                  stackF_88 = stackF_64;
                  uPtr18 = &globalData_00723518 + iVal14 * 7;
                  uPtr20 = stackArr_a8;
                  for (iVal15 = 7; iVal15 != 0; iVal15 = iVal15 + -1) {
                    *uPtr20 = *uPtr18;
                    uPtr18 = uPtr18 + 1;
                    uPtr20 = uPtr20 + 1;
                  }
                  uPtr18 = &globalData_00723518 + iVal9 * 7;
                  uPtr20 = stackArr_c4;
                  for (iVal14 = 7; iVal14 != 0; iVal14 = iVal14 + -1) {
                    *uPtr20 = *uPtr18;
                    uPtr18 = uPtr18 + 1;
                    uPtr20 = uPtr20 + 1;
                  }
                  uPtr18 = &globalData_00723518 + iVal19 * 7;
                  uPtr20 = stackArr_e0;
                  for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
                    *uPtr20 = *uPtr18;
                    uPtr18 = uPtr18 + 1;
                    uPtr20 = uPtr20 + 1;
                  }
                  Camera_SetFieldOfView();
                }
                stackI_60 = stackI_60 + 1;
                uPtr16 = uPtr16 + 3;
                fVal17 = stackF_70;
              } while (stackI_60 < (int32_t)(*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackF_70 + 0xc)) / 3));
            }
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fVal17 + 0xe)) == 0xffff) break;
            fVal17 = (float)((int32_t)fVal17 + 0x1c + (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fVal17 + 0xe)));
            _stackF_70 = ((uint64_t)(((uint64_t)(stackF_6c) << 32) | ((uint64_t)(fVal17) & 0xFFFFFFFFULL)));
          }
        }
      }
      *(float *)(arg2 + 8) = stackF_74;
      return;
    }
  }
  return;
}
