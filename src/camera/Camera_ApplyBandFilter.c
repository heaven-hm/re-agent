/*
 * Project I.G.I. (2000) - decompiled function 004A1570
 *
 * Name      : Camera_ApplyBandFilter
 * Module    : camera
 * Signature : uint32_t Camera_ApplyBandFilter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 0.333, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_ApplyBandFilter(int32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  float * fPtr10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  float * fPtr13;
  long double fVal14;
  long double fVal15;
  long double fVal16;
  uint32_t stackArr_10c [7];
  uint32_t stackArr_f0 [7];
  uint32_t stackArr_d4 [5];
  uint32_t stackU_c0;
  float * stackFPtr_bc;
  float * stackFPtr_b8;
  float stackF_b4;
  float stackF_a0;
  float * stackFPtr_9c;
  int32_t stackI_98;
  float stackF_94;
  float stackF_90;
  float stackF_8c;
  float stackF_88;
  uint32_t * stackUPtr_84;
  uint32_t * stackUPtr_80;
  float stackF_7c;
  uint32_t * stackUPtr_78;
  float stackF_74;
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  uint32_t stackU_64;
  float stackF_60;
  float afStack_5c [4];
  float stackF_4c;
  float stackF_48;
  float stackF_44;
  float stackF_40;
  float stackF_3c;
  int32_t stackI_38;
  float stackF_34;
  uint32_t * stackUPtr_30;
  uint32_t * stackUPtr_2c;
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  stackF_60 = globalData_00bcadc0;
  if (((*(int32_t *)(arg1 + 0xec) == 1) && (ptrVal2 = *(int32_t **)(arg1 + 0x6c), ptrVal2 != (int32_t *)0x0)
      ) && (*ptrVal2 != 0)) {
    iVal7 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    iVal5 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    stackUPtr_78 = (uint32_t *)(uintptr_t)(int64_t)((*(float *)(iVal5 + 0x34) * *(float *)(arg1 + 0x80) +
                 *(float *)(arg1 + 0x7c) * *(float *)(iVal5 + 0x30) +
                 *(float *)(arg1 + 0x84) * *(float *)(iVal5 + 0x38)));
    stackF_74 = *(float *)(iVal5 + 0x38) * *(float *)(arg1 + 0x90) +
                *(float *)(arg1 + 0x88) * *(float *)(iVal5 + 0x30) +
                *(float *)(iVal5 + 0x34) * *(float *)(arg1 + 0x8c);
    fVal1 = *(float *)(arg1 + 0x70) * *(float *)(iVal5 + 0x30) +
            *(float *)(iVal5 + 0x34) * *(float *)(arg1 + 0x74) +
            *(float *)(iVal5 + 0x38) * *(float *)(arg1 + 0x78) +
            (float)((long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08);
    fVal4 = igi_pointer_float(stackUPtr_78) +
            (float)((long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10);
    fVal3 = stackF_74 + (float)((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18);
    stackF_88 = globalData_00bcaae0 * fVal1 + globalData_00bcaae4 * fVal4 + _globalData_00bcaae8 * fVal3;
    stackUPtr_84 = (uint32_t *)(uintptr_t)(int64_t)((_globalData_00bcaaec * fVal1 + _globalData_00bcaaf0 * fVal4 + _globalData_00bcaaf4 * fVal3));
    stackUPtr_80 = (uint32_t *)(uintptr_t)(int64_t)((globalData_00bcaaf8 * fVal1 + globalData_00bcaafc * fVal4 + globalData_00bcab00 * fVal3));
    if (*(float *)(arg1 + 0x98) <= *(float *)(arg1 + 0x9c)) {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    if (fVal1 <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else if (*(float *)(arg1 + 0x98) <= *(float *)(arg1 + 0x9c)) {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    stackFPtr_b8 = (float *)(uintptr_t)(int64_t)((fVal1 * *(float *)(iVal7 + 0x3c)));
    stackF_b4 = 0.0;
    stackFPtr_bc = &stackF_34;
    stackU_c0 = 0x4a175a;
    stackFPtr_9c = stackFPtr_b8;
    stackF_34 = stackF_88;
    stackUPtr_30 = stackUPtr_84;
    stackUPtr_2c = stackUPtr_80;
    iVal5 = Mesh3D_Exclude();
    if ((iVal5 == 0) &&
       (fVal1 = igi_pointer_float(stackUPtr_2c) - igi_pointer_float(stackFPtr_9c), fVal1 <= *(float *)(arg2 + 8))) {
      if (*(int32_t *)(iVal7 + 0x20) == 0) {
        fVal14 = (long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08;
        fVal15 = (long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10;
        fVal16 = (long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18;
        stackI_98 = *(int32_t *)(iVal7 + 0x24);
        stackF_a0 = *(float *)(arg2 + 8);
        stackF_7c = (float)(fVal14 * (long double)globalData_00bcaae0 +
                           fVal15 * (long double)globalData_00bcaae4 + fVal16 * (long double)_globalData_00bcaae8);
        stackUPtr_78 = (uint32_t *)(uintptr_t)(int64_t)((float)(fVal14 * (long double)_globalData_00bcaaec +
                            fVal15 * (long double)_globalData_00bcaaf0 + fVal16 * (long double)_globalData_00bcaaf4));
        stackF_74 = (float)(fVal14 * (long double)globalData_00bcaaf8 +
                           fVal15 * (long double)globalData_00bcaafc + fVal16 * (long double)globalData_00bcab00);
        afStack_28[0] =
             _globalData_00bcaae8 * *(float *)(arg1 + 0x88) +
             globalData_00bcaae0 * *(float *)(arg1 + 0x70) + globalData_00bcaae4 * *(float *)(arg1 + 0x7c);
        afStack_28[1] =
             globalData_00bcaae0 * *(float *)(arg1 + 0x74) +
             _globalData_00bcaae8 * *(float *)(arg1 + 0x8c) + globalData_00bcaae4 * *(float *)(arg1 + 0x80);
        afStack_28[2] =
             globalData_00bcaae0 * *(float *)(arg1 + 0x78) +
             _globalData_00bcaae8 * *(float *)(arg1 + 0x90) + globalData_00bcaae4 * *(float *)(arg1 + 0x84);
        afStack_28[3] =
             _globalData_00bcaaf4 * *(float *)(arg1 + 0x88) +
             _globalData_00bcaaec * *(float *)(arg1 + 0x70) + _globalData_00bcaaf0 * *(float *)(arg1 + 0x7c)
        ;
        stackI_4 = *(int32_t *)(arg1 + 0x94) + 1 + globalData_00bcab04;
        stackF_18 = _globalData_00bcaaec * *(float *)(arg1 + 0x74) +
                    _globalData_00bcaaf4 * *(float *)(arg1 + 0x8c) +
                    _globalData_00bcaaf0 * *(float *)(arg1 + 0x80);
        stackF_14 = _globalData_00bcaaec * *(float *)(arg1 + 0x78) +
                    _globalData_00bcaaf4 * *(float *)(arg1 + 0x90) +
                    _globalData_00bcaaf0 * *(float *)(arg1 + 0x84);
        stackF_10 = globalData_00bcab00 * *(float *)(arg1 + 0x88) +
                    globalData_00bcaaf8 * *(float *)(arg1 + 0x70) +
                    globalData_00bcaafc * *(float *)(arg1 + 0x7c);
        stackF_c = globalData_00bcaaf8 * *(float *)(arg1 + 0x74) +
                   globalData_00bcab00 * *(float *)(arg1 + 0x8c) +
                   globalData_00bcaafc * *(float *)(arg1 + 0x80);
        stackF_8 = globalData_00bcaaf8 * *(float *)(arg1 + 0x78) +
                   globalData_00bcab00 * *(float *)(arg1 + 0x90) +
                   globalData_00bcaafc * *(float *)(arg1 + 0x84);
        fVal3 = afStack_28[0] * *(float *)(arg1 + 0x98);
        fPtr10 = afStack_28;
        fPtr13 = afStack_5c;
        for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
          *fPtr13 = *fPtr10;
          fPtr10 = fPtr10 + 1;
          fPtr13 = fPtr13 + 1;
        }
        afStack_5c[1] = afStack_5c[1] * *(float *)(arg1 + 0x9c);
        afStack_5c[2] = afStack_5c[2] * *(float *)(arg1 + 0xa0);
        afStack_5c[3] = afStack_5c[3] * *(float *)(arg1 + 0x98);
        stackF_4c = stackF_4c * *(float *)(arg1 + 0x9c);
        stackF_48 = stackF_48 * *(float *)(arg1 + 0xa0);
        stackF_44 = stackF_44 * *(float *)(arg1 + 0x98);
        stackF_40 = stackF_40 * *(float *)(arg1 + 0x9c);
        stackF_3c = stackF_3c * *(float *)(arg1 + 0xa0);
        fPtr10 = *(float **)(stackI_98 + 0x10);
        stackFPtr_9c = (float *)0x0;
        if (0 < *(int32_t *)(stackI_98 + 0xc)) {
          uPtr9 = &globalData_007af200;
          do {
            stackF_88 = afStack_5c[1] * fPtr10[1] + afStack_5c[2] * fPtr10[2] + fVal3 * *fPtr10;
            stackUPtr_84 = (uint32_t *)(uintptr_t)(int64_t)((stackF_4c * fPtr10[1] + stackF_48 * fPtr10[2] + afStack_5c[3] * *fPtr10
                         ));
            stackUPtr_80 = (uint32_t *)(uintptr_t)(int64_t)((stackF_40 * fPtr10[1] + stackF_3c * fPtr10[2] + stackF_44 * *fPtr10));
            stackF_94 = stackF_88 + stackF_7c;
            stackF_90 = igi_pointer_float(stackUPtr_84) + igi_pointer_float(stackUPtr_78);
            stackF_8c = igi_pointer_float(stackUPtr_80) + stackF_74;
            if (stackF_8c < stackF_60) {
              uVal6 = 0x10;
            }
            else {
              stackF_68 = 1.0 / stackF_8c;
              stackF_70 = stackF_68 * stackF_94 * globalData_00bcab28 + _globalData_00bcab30;
              stackF_6c = globalData_00bcab2c * stackF_68 * stackF_90 + _globalData_00bcab34;
              if (stackF_6c <= globalData_00bcabdc) {
                uVal6 = ((uint32_t)(globalData_00bcabd8 < stackF_70) << 1 | (uint32_t)(stackF_6c < globalData_00bcabd4))
                        << 1 | (uint32_t)(stackF_70 < globalData_00bcabd0);
              }
              else {
                uVal6 = ((globalData_00bcabd8 < stackF_70 | 2) << 1 | (uint32_t)(stackF_6c < globalData_00bcabd4)) <<
                        1 | (uint32_t)(stackF_70 < globalData_00bcabd0);
              }
            }
            uPtr9[-6] = (uint32_t)stackF_94;
            *uPtr9 = uVal6;
            uPtr9[-5] = (uint32_t)stackF_90;
            uPtr9[-4] = (uint32_t)stackF_8c;
            uPtr9[-3] = (uint32_t)stackF_70;
            uPtr9[-2] = (uint32_t)stackF_6c;
            uPtr9[-1] = (uint32_t)stackF_68;
            if ((uVal6 == 0) && (stackF_8c < stackF_a0)) {
              stackF_a0 = stackF_8c;
            }
            stackFPtr_9c = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_9c + 1));
            fPtr10 = fPtr10 + 8;
            uPtr9 = uPtr9 + 7;
          } while ((int32_t)stackFPtr_9c < *(int32_t *)(stackI_98 + 0xc));
        }
        afStack_5c[0] = fVal3;
        if ((fVal1 < *(float *)(arg2 + 8)) &&
           (stackFPtr_9c = *(float **)(stackI_98 + 0x14), stackFPtr_9c != (float *)0x0)) {
          while( true ) {
            fPtr10 = stackFPtr_9c + 7;
            stackI_98 = 0;
            if (*(uint16_t *)(stackFPtr_9c + 3) / 3 != 0) {
              do {
                uVal6 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_9c + 0x12));
                iVal7 = *(uint16_t *)fPtr10 + uVal6;
                iVal5 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 2)) + uVal6;
                iVal8 = *(uint16_t *)(fPtr10 + 1) + uVal6;
                stackUPtr_78 = &globalData_007af1e8 + iVal5 * 7;
                if (((((&globalData_007af200)[iVal7 * 7] != 0 || (&globalData_007af200)[iVal5 * 7] != 0) ||
                      (&globalData_007af200)[iVal8 * 7] != 0) &&
                    (((&globalData_007af200)[iVal8 * 7] &
                     (&globalData_007af200)[iVal7 * 7] & (&globalData_007af200)[iVal5 * 7]) == 0)) &&
                   (((float)(&globalData_007af1f0)[iVal7 * 7] < stackF_a0 ||
                    (((float)(&globalData_007af1f0)[iVal5 * 7] < stackF_a0 ||
                     ((float)(&globalData_007af1f0)[iVal8 * 7] < stackF_a0)))))) {
                  stackFPtr_b8 = &stackF_a0;
                  stackF_b4 = stackF_60;
                  uPtr11 = &globalData_007af1e8 + iVal8 * 7;
                  uPtr12 = stackArr_d4;
                  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
                    *uPtr12 = *uPtr11;
                    uPtr11 = uPtr11 + 1;
                    uPtr12 = uPtr12 + 1;
                  }
                  uPtr11 = stackUPtr_78;
                  uPtr12 = stackArr_f0;
                  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
                    *uPtr12 = *uPtr11;
                    uPtr11 = uPtr11 + 1;
                    uPtr12 = uPtr12 + 1;
                  }
                  uPtr11 = &globalData_007af1e8 + iVal7 * 7;
                  uPtr12 = stackArr_10c;
                  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
                    *uPtr12 = *uPtr11;
                    uPtr11 = uPtr11 + 1;
                    uPtr12 = uPtr12 + 1;
                  }
                  Camera_SetFieldOfView();
                }
                stackI_98 = stackI_98 + 1;
                fPtr10 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 6));
              } while (stackI_98 < (int32_t)(*(uint16_t *)(stackFPtr_9c + 3) / 3));
            }
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_9c + 0xe)) == 0xffff) break;
            stackFPtr_9c = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_9c + *(uint16_t *)((int32_t)stackFPtr_9c + 0xe) + 0x1c));
          }
        }
        *(float *)(arg2 + 8) = stackF_a0;
      }
      else if (*(int32_t *)(iVal7 + 0x20) == 3) {
        fVal14 = (long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08;
        fVal15 = (long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10;
        fVal16 = (long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18;
        stackU_64 = *(uint32_t *)(iVal7 + 0x24);
        stackF_a0 = *(float *)(arg2 + 8);
        stackF_7c = (float)(fVal14 * (long double)globalData_00bcaae0 +
                           fVal15 * (long double)globalData_00bcaae4 + fVal16 * (long double)_globalData_00bcaae8);
        stackUPtr_78 = (uint32_t *)(uintptr_t)(int64_t)((float)(fVal14 * (long double)_globalData_00bcaaec +
                            fVal15 * (long double)_globalData_00bcaaf0 + fVal16 * (long double)_globalData_00bcaaf4));
        stackF_74 = (float)(fVal14 * (long double)globalData_00bcaaf8 +
                           fVal15 * (long double)globalData_00bcaafc + fVal16 * (long double)globalData_00bcab00);
        afStack_5c[0] =
             _globalData_00bcaae8 * *(float *)(arg1 + 0x88) +
             globalData_00bcaae0 * *(float *)(arg1 + 0x70) + globalData_00bcaae4 * *(float *)(arg1 + 0x7c);
        afStack_5c[1] =
             globalData_00bcaae0 * *(float *)(arg1 + 0x74) +
             _globalData_00bcaae8 * *(float *)(arg1 + 0x8c) + globalData_00bcaae4 * *(float *)(arg1 + 0x80);
        afStack_5c[2] =
             globalData_00bcaae0 * *(float *)(arg1 + 0x78) +
             _globalData_00bcaae8 * *(float *)(arg1 + 0x90) + globalData_00bcaae4 * *(float *)(arg1 + 0x84);
        afStack_5c[3] =
             _globalData_00bcaaf4 * *(float *)(arg1 + 0x88) +
             _globalData_00bcaaec * *(float *)(arg1 + 0x70) + _globalData_00bcaaf0 * *(float *)(arg1 + 0x7c)
        ;
        fPtr10 = *(float **)(stackU_64 + 0x14);
        stackI_98 = 0;
        stackI_38 = *(int32_t *)(arg1 + 0x94) + 1 + globalData_00bcab04;
        stackF_4c = _globalData_00bcaaec * *(float *)(arg1 + 0x74) +
                    _globalData_00bcaaf4 * *(float *)(arg1 + 0x8c) +
                    _globalData_00bcaaf0 * *(float *)(arg1 + 0x80);
        stackF_48 = _globalData_00bcaaec * *(float *)(arg1 + 0x78) +
                    _globalData_00bcaaf4 * *(float *)(arg1 + 0x90) +
                    _globalData_00bcaaf0 * *(float *)(arg1 + 0x84);
        stackF_44 = globalData_00bcab00 * *(float *)(arg1 + 0x88) +
                    globalData_00bcaaf8 * *(float *)(arg1 + 0x70) +
                    globalData_00bcaafc * *(float *)(arg1 + 0x7c);
        stackF_40 = globalData_00bcaaf8 * *(float *)(arg1 + 0x74) +
                    globalData_00bcab00 * *(float *)(arg1 + 0x8c) +
                    globalData_00bcaafc * *(float *)(arg1 + 0x80);
        stackF_3c = globalData_00bcaaf8 * *(float *)(arg1 + 0x78) +
                    globalData_00bcab00 * *(float *)(arg1 + 0x90) +
                    globalData_00bcaafc * *(float *)(arg1 + 0x84);
        if (0 < *(int32_t *)(stackU_64 + 0x10)) {
          uPtr9 = &globalData_008ad080;
          do {
            stackF_88 = afStack_5c[0] * *fPtr10 +
                        afStack_5c[1] * fPtr10[1] + afStack_5c[2] * fPtr10[2];
            stackUPtr_84 = (uint32_t *)(uintptr_t)(int64_t)((afStack_5c[3] * *fPtr10 + stackF_4c * fPtr10[1] + stackF_48 * fPtr10[2]
                         ));
            stackUPtr_80 = (uint32_t *)(uintptr_t)(int64_t)((stackF_44 * *fPtr10 + stackF_40 * fPtr10[1] + stackF_3c * fPtr10[2]));
            stackF_94 = stackF_88 + stackF_7c;
            stackF_90 = igi_pointer_float(stackUPtr_84) + igi_pointer_float(stackUPtr_78);
            stackF_8c = igi_pointer_float(stackUPtr_80) + stackF_74;
            if (stackF_8c < stackF_60) {
              uVal6 = 0x10;
            }
            else {
              stackF_68 = 1.0 / stackF_8c;
              stackF_70 = stackF_68 * stackF_94 * globalData_00bcab28 + _globalData_00bcab30;
              stackF_6c = stackF_68 * stackF_90 * globalData_00bcab2c + _globalData_00bcab34;
              uVal6 = (((uint32_t)(globalData_00bcabdc < stackF_6c) * 2 | (uint32_t)(globalData_00bcabd8 < stackF_70)) <<
                       1 | (uint32_t)(stackF_6c < globalData_00bcabd4)) << 1 | (uint32_t)(stackF_70 < globalData_00bcabd0)
              ;
            }
            uPtr9[-6] = (uint32_t)stackF_94;
            *uPtr9 = uVal6;
            uPtr9[-5] = (uint32_t)stackF_90;
            uPtr9[-4] = (uint32_t)stackF_8c;
            uPtr9[-3] = (uint32_t)stackF_70;
            uPtr9[-2] = (uint32_t)stackF_6c;
            uPtr9[-1] = (uint32_t)stackF_68;
            if ((uVal6 == 0) && (stackF_8c < stackF_a0)) {
              stackF_a0 = stackF_8c;
            }
            stackI_98 = stackI_98 + 1;
            fPtr10 = fPtr10 + 10;
            uPtr9 = uPtr9 + 7;
          } while (stackI_98 < *(int32_t *)(stackU_64 + 0x10));
        }
        if ((fVal1 < *(float *)(arg2 + 8)) &&
           (stackFPtr_9c = *(float **)(stackU_64 + 0x1c), stackFPtr_9c != (float *)0x0)) {
          while( true ) {
            fPtr10 = stackFPtr_9c + 8;
            stackI_98 = 0;
            fPtr13 = stackFPtr_9c;
            if (*(uint16_t *)(stackFPtr_9c + 3) / 3 != 0) {
              do {
                uVal6 = (uint32_t)*(uint16_t *)(fPtr13 + 5);
                iVal7 = *(uint16_t *)fPtr10 + uVal6;
                iVal5 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 2)) + uVal6;
                iVal8 = *(uint16_t *)(fPtr10 + 1) + uVal6;
                stackUPtr_84 = &globalData_008ad068 + iVal5 * 7;
                stackUPtr_80 = &globalData_008ad068 + iVal8 * 7;
                stackU_64 = (&globalData_008ad080)[iVal7 * 7] | (&globalData_008ad080)[iVal5 * 7];
                if (((stackU_64 != 0 || (&globalData_008ad080)[iVal8 * 7] != 0) &&
                    (((&globalData_008ad080)[iVal8 * 7] &
                     (&globalData_008ad080)[iVal7 * 7] & (&globalData_008ad080)[iVal5 * 7]) == 0)) &&
                   (((float)(&globalData_008ad070)[iVal7 * 7] < stackF_a0 ||
                    (((float)(&globalData_008ad070)[iVal5 * 7] < stackF_a0 ||
                     ((float)(&globalData_008ad070)[iVal8 * 7] < stackF_a0)))))) {
                  stackFPtr_b8 = &stackF_a0;
                  stackF_b4 = stackF_60;
                  uPtr11 = stackUPtr_80;
                  uPtr12 = stackArr_d4;
                  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
                    *uPtr12 = *uPtr11;
                    uPtr11 = uPtr11 + 1;
                    uPtr12 = uPtr12 + 1;
                  }
                  uPtr11 = stackUPtr_84;
                  uPtr12 = stackArr_f0;
                  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
                    *uPtr12 = *uPtr11;
                    uPtr11 = uPtr11 + 1;
                    uPtr12 = uPtr12 + 1;
                  }
                  uPtr11 = &globalData_008ad068 + iVal7 * 7;
                  uPtr12 = stackArr_10c;
                  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
                    *uPtr12 = *uPtr11;
                    uPtr11 = uPtr11 + 1;
                    uPtr12 = uPtr12 + 1;
                  }
                  Camera_SetFieldOfView();
                  fPtr13 = stackFPtr_9c;
                }
                stackI_98 = stackI_98 + 1;
                fPtr10 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr10 + 6));
              } while (stackI_98 < (int32_t)(*(uint16_t *)(fPtr13 + 3) / 3));
            }
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fPtr13 + 0xe)) == 0xffff) break;
            stackFPtr_9c = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr13 + *(uint16_t *)((int32_t)fPtr13 + 0xe) + 0x20));
          }
        }
        *(float *)(arg2 + 8) = stackF_a0;
      }
      if (((*(int32_t *)(arg1 + 0xe8) != 0) &&
          (fPtr10 = *(float **)(*(int32_t *)(arg1 + 0xe8) + 8), *fPtr10 != 0.0)) &&
         (fPtr10 != (float *)0x0)) {
        do {
          ptrVal2 = (int32_t *)(uintptr_t)(int64_t)(*fPtr10);
          if (ptrVal2 == (int32_t *)0x0) {
            uVal6 = 0;
          }
          else {
            uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          stackF_b4 = 6.808546e-39;
          uVal6 = QCube_GetNearClipEvent();
          if ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(fPtr10 + 7)]) !=
              (CodePointer *)0x0) {
            stackF_b4 = (float)arg2;
            stackFPtr_bc = (float *)0x4a2397;
            stackFPtr_b8 = fPtr10;
            (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(fPtr10 + 7)]))();
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          fPtr10 = (float *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (fPtr10 != (float *)0x0);
        return;
      }
    }
  }
  return;
}
