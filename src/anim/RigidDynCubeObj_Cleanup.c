/*
 * Project I.G.I. (2000) - decompiled function 004C31F0
 *
 * Name      : RigidDynCubeObj_Cleanup
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_Cleanup(int32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, double arg6, double arg7, double arg8, double arg9, double arg10, double arg11, double arg12, double arg13, double arg14, uint32_t arg15, double arg16)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_Cleanup(int32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, double arg6, double arg7, double arg8, double arg9, double arg10, double arg11, double arg12, double arg13, double arg14, uint32_t arg15, double arg16)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t iVal4;
  double * dPtr5;
  float fVal6;
  float fVal7;
  float fVal8;
  int32_t iVal9;
  uint32_t uVal10;
  float * fPtr11;
  float * fPtr12;
  int32_t iVal13;
  int32_t iVal14;
  int32_t * piStack_8;

  Unresolved_004A54A0();
  iVal9 = arg1;
  arg1 = 1;
  if (*(int32_t *)(iVal9 + 0x6c) != 0) {
    uVal10 = DynCubeObj_GetMaskVisibleEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal10 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal10 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)])
                (iVal9,&arg1);
    }
    if (arg1 != 0) {
      uPtr3 = *(uint32_t **)(iVal9 + 0x20);
      arg3 = *(uint32_t *)(iVal9 + 0x24);
      arg4 = *(uint32_t *)(iVal9 + 0x28);
      arg5 = *(uint32_t *)(iVal9 + 0x2c);
      iVal14 = 2;
      piStack_8 = (int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(iVal9 + 0x6c) +
                                                             *(int32_t *)(iVal9 + 0xa4) * 4) + 0xc) +
                                           0xc) + 0x2c) + 4);
      arg2 = uPtr3;
      do {
        iVal13 = *piStack_8;
        if (0 < iVal13) {
          fPtr11 = &arg16;
          fPtr12 = (float *)piStack_8[4];
          do {
            arg8 = *fPtr12;
            arg9 = fPtr12[1];
            fVal6 = arg8 * *(float *)(iVal9 + 0x98);
            arg10 = fPtr12[2];
            fVal8 = arg9 * *(float *)(iVal9 + 0x9c);
            fVal7 = arg10 * *(float *)(iVal9 + 0xa0);
            iVal13 = iVal13 + -1;
            fPtr11[-1] = fVal8 * *(float *)(iVal9 + 0x74) +
                          fVal6 * *(float *)(iVal9 + 0x70) + fVal7 * *(float *)(iVal9 + 0x78);
            *fPtr11 = fVal8 * *(float *)(iVal9 + 0x80) +
                       fVal6 * *(float *)(iVal9 + 0x7c) + fVal7 * *(float *)(iVal9 + 0x84);
            fPtr11 = fPtr11 + 2;
            fPtr12 = fPtr12 + 4;
          } while (iVal13 != 0);
        }
        iVal13 = 0;
        if (0 < piStack_8[-1]) {
          do {
            iVal4 = piStack_8[3];
            iVal1 = (uint32_t)*(uint16_t *)(iVal4 + iVal13 * 8) * 8;
            arg7 = ((float)(int32_t)uPtr3[1] * 0.5) / (float)uPtr3[3];
            iVal2 = (uint32_t)*(uint16_t *)(iVal4 + 2 + iVal13 * 8) * 8;
            dPtr5 = (double *)uPtr3[2];
            iVal4 = (uint32_t)*(uint16_t *)(iVal4 + iVal13 * 8 + 4) * 8;
            arg13 = arg7 * (((*(float *)(&arg15 + iVal1) +
                                   (float)(double)((uint64_t)(((uint64_t)(arg3) << 32) | ((uint64_t)(arg2) & 0xFFFFFFFFULL)))) - (float)*dPtr5) +
                                 (float)uPtr3[3]);
            arg14 = arg7 * (((*(float *)(uintptr_t)(int64_t)(((int32_t)&arg16 + iVal1)) +
                                   (float)(double)((uint64_t)(((uint64_t)(arg5) << 32) | ((uint64_t)(arg4) & 0xFFFFFFFFULL)))) - (float)dPtr5[1]) +
                                 (float)uPtr3[3]);
            arg11 = arg7 * (((*(float *)(&arg15 + iVal2) +
                                   (float)(double)((uint64_t)(((uint64_t)(arg3) << 32) | ((uint64_t)(arg2) & 0xFFFFFFFFULL)))) - (float)*dPtr5) +
                                 (float)uPtr3[3]);
            arg12 = arg7 * (((*(float *)(uintptr_t)(int64_t)(((int32_t)&arg16 + iVal2)) +
                                   (float)(double)((uint64_t)(((uint64_t)(arg5) << 32) | ((uint64_t)(arg4) & 0xFFFFFFFFULL)))) - (float)dPtr5[1]) +
                                 (float)uPtr3[3]);
            arg6 = arg7 * (((*(float *)(&arg15 + iVal4) +
                                  (float)(double)((uint64_t)(((uint64_t)(arg3) << 32) | ((uint64_t)(arg2) & 0xFFFFFFFFULL)))) - (float)*dPtr5) +
                                (float)uPtr3[3]);
            arg7 = arg7 * (((*(float *)(uintptr_t)(int64_t)(((int32_t)&arg16 + iVal4)) +
                                  (float)(double)((uint64_t)(((uint64_t)(arg5) << 32) | ((uint64_t)(arg4) & 0xFFFFFFFFULL)))) - (float)dPtr5[1]) +
                                (float)uPtr3[3]);
            CellMask_FillTriangle(*uPtr3,arg13,arg14,arg11,arg12,arg6,arg7);
            iVal13 = iVal13 + 1;
          } while (iVal13 < piStack_8[-1]);
        }
        piStack_8 = piStack_8 + 8;
        iVal14 = iVal14 + -1;
      } while (iVal14 != 0);
    }
  }
  return;
}
