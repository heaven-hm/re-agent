/*
 * Project I.G.I. (2000) - decompiled function 00499430
 *
 * Name      : Rain_DrawCell
 * Module    : fx
 * Signature : uint32_t Rain_DrawCell(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Rain_DrawCell(int32_t *arg1)
{
  double dVal1;
  double * dPtr2;
  int32_t iVal3;
  long double fVal4;
  float * fPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  float fVal8;
  long double fVal9;
  int32_t iVal10;
  int32_t * inStackfffffeac;
  float * inStackfffffeb0;
  int32_t iVal11;
  int32_t iVal12;
  uint32_t stackU_8;

  dPtr2 = (double *)arg1[1];
  iVal3 = *arg1;
  fVal9 = (long double)crt_floor(dPtr2[1] * 9.178218688807207e-05);
  stackU_8 = (uint32_t)(int64_t)ROUND(fVal9);
  uVal6 = stackU_8 & 1;
  fVal9 = (long double)crt_floor(*dPtr2 * 9.178218688807207e-05);
  stackU_8 = (uint32_t)(int64_t)ROUND(fVal9);
  if (globalData_00543c58 != 0) {
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,5);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,6);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1c,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,7,globalData_00bcad78);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x2f,0);
    uVal7 = 2;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x16,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1d,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x89,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1a,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xf,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x88,1);
    if (*(int32_t *)(iVal3 + 0x5650) == 1) {
      if (*(int32_t *)(iVal3 + 0x5654) == 0) {
        (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
        uVal7 = 3;
        iVal11 = *globalData_005ca114;
      }
      else {
        (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                  (globalData_005ca114,0,*(uint32_t *)(*(int32_t *)(iVal3 + 0x5654) + 0x20));
        (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
        uVal7 = 4;
        iVal11 = *globalData_005ca114;
      }
      (**(CodePointer **)(iVal11 + 0x94))(globalData_005ca114,0,4,uVal7);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,2,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,3,0);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,5,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,6,0);
      iVal11 = 0;
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0x10,2);
      inStackfffffeb0 = (float *)0x0;
      inStackfffffeac = globalData_005ca114;
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0x11,1);
      uVal7 = 4;
    }
    else {
      (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,4,3);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,2,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,3,0);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,5,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,6,0);
      iVal11 = 1;
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,1,1,1);
    }
    iVal10 = 1;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,1,1,1);
    iVal12 = 3;
    *(float *)(iVal3 + 0x5688) =
         (float)(((long double)*dPtr2 - (long double)_globalData_00bcab08) * (long double)globalData_00bcabec);
    *(float *)(iVal3 + 0x568c) =
         (float)(((long double)dPtr2[1] - (long double)_globalData_00bcab10) * (long double)globalData_00bcabec);
    dVal1 = *(double *)(iVal11 + 8);
    fVal4 = (long double)_globalData_00bcab18;
    fVal9 = (long double)globalData_00bcabec;
    *(uint32_t *)(iVal3 + 0x5694) = 0x3f800000;
    *(float *)(iVal3 + 0x5690) = (float)((((long double)dVal1 - fVal4) + (long double)73728.0) * fVal9);
    do {
      *(float *)(iVal3 + 0x5690) = *(float *)(iVal3 + 0x5690) - globalData_00bcabec * 24576.0;
      inStackfffffeac = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(inStackfffffeac) + 24576.0));
      if (0.0 <= igi_pointer_float(inStackfffffeac)) {
        if (igi_pointer_float(inStackfffffeac) <= 24576.0) {
          fVal8 = 0.0;
          fPtr5 = inStackfffffeb0;
          if (0 < (int32_t)*inStackfffffeb0) {
            do {
              fPtr5 = fPtr5 + 1;
              if (*fPtr5 <= igi_pointer_float(inStackfffffeac)) break;
              fVal8 = (float)((int32_t)fVal8 + 1);
            } while ((int32_t)fVal8 < (int32_t)*inStackfffffeb0);
            goto label_004998ac;
          }
        }
      }
      else {
        fVal8 = *inStackfffffeb0;
label_004998ac:
        if (fVal8 != 0.0) {
          (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,iVal3 + 0x5658);
          (**(CodePointer **)(*globalData_005ca114 + 0x7c))
                    (globalData_005ca114,uVal7,*(uint32_t *)(iVal3 + 0x56cc),
                     (uVal6 << 1 | stackU_8 & 1) * 0x1e0,(int32_t)fVal8 * iVal10,0);
        }
      }
      iVal12 = iVal12 + -1;
    } while (iVal12 != 0);
  }
  return;
}
