/*
 * Project I.G.I. (2000) - decompiled function 0052DD90
 *
 * Name      : WaterMesh_Draw
 * Module    : fx
 * Signature : uint32_t WaterMesh_Draw(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_Draw(uint32_t arg1)
{
  double * dPtr1;
  float fVal2;
  int32_t iVal3;
  double dVal4;
  double dVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  uint32_t uVal12;
  uint32_t * uPtr13;
  double * dPtr14;
  bool bVal15;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint64_t stackU_14;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal3 = *(int32_t *)(arg1 + 0xc);
  uPtr11 = &globalData_00a84584;
  for (iVal7 = 0x14; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr11 = 0;
    uPtr11 = uPtr11 + 1;
  }
  stackU_c = 0;
  stackU_8 = 0;
  stackU_4 = 0x3f800000;
  globalData_00a8457c = 0;
  _globalData_00a84580 = 0;
  WaterMesh_Light(iVal3,iVal3 + 0x4a6c,&stackU_c);
  fVal2 = *(float *)(iVal3 + 0x4a94);
  dPtr1 = (double *)(iVal3 + 0x4870);
  uPtr11 = &globalData_00bcab08;
  dPtr14 = dPtr1;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr14 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
  }
  fVal2 = (float)*(double *)(iVal3 + 0x4880) - fVal2;
  *(uint32_t *)(iVal3 + 0x4a48) = globalData_00bcaaf8;
  *(uint32_t *)(iVal3 + 0x4a4c) = globalData_00bcaafc;
  *(uint32_t *)(iVal3 + 0x4a50) = globalData_00bcab00;
  if (fVal2 <= 0.0) {
    fVal2 = 0.0;
  }
  *(double *)(iVal3 + 0x4a78) = (double)fVal2;
  stackU_14 = (uint64_t)(*(uint32_t *)(iVal3 + 0x4aa8) % *(uint32_t *)(iVal3 + 0x4aac));
  *(float *)(iVal3 + 0x4a8c) =
       ((float)stackU_14 * *(float *)(iVal3 + 0x4a84)) / (float)(int32_t)*(uint32_t *)(iVal3 + 0x4aac);
  WaterMesh_UpdateWaves(iVal3);
  Debug_Log();
  Haze_GetVisible(iVal3 + 0x4acc,iVal3 + 0x4ad0);
  uVal12 = *(uint32_t *)(iVal3 + 0x4ab4);
  stackU_14 = (uint64_t)*(uint32_t *)(iVal3 + 0x4a9c);
  dVal5 = (double)stackU_14;
  stackU_14 = (uint64_t)uVal12;
  dVal4 = (double)stackU_14;
  *(uint32_t *)(iVal3 + 0x4abc) = 0;
  uVal6 = uVal12 - 1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_14))){(const void *)&(stackU_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)ROUND(((*dPtr1 - *(double *)(iVal3 + 0x4840)) / dVal5) * dVal4)));
  bVal15 = uVal6 < (uint32_t *)stackU_14;
  stackU_1c = (uint32_t)(uint32_t *)stackU_14;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_14))){(const void *)&(stackU_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)
               ROUND(((*(double *)(iVal3 + 0x4878) - *(double *)(iVal3 + 0x4848)) / dVal5) * dVal4)));
  arg1 = (uint32_t)(uint32_t *)stackU_14;
  if (bVal15) {
    stackU_1c = uVal6;
  }
  if (uVal6 < (uint32_t *)stackU_14) {
    arg1 = uVal6;
  }
  iVal7 = (arg1 + stackU_1c * 8) * 0x30;
  dPtr14 = (double *)(iVal7 + 0x40 + iVal3);
  stackU_14 = (uint64_t)*(uint32_t *)(iVal7 + 0x60 + iVal3);
  dVal4 = (double)stackU_14;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_14))){(const void *)&(stackU_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)ROUND(((*dPtr1 - *dPtr14) / dVal4) * -2.0)));
  uVal8 = (int32_t)(uint32_t *)stackU_14 * -2 - 1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_14))){(const void *)&(stackU_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)ROUND(((*(double *)(iVal3 + 0x4878) - dPtr14[1]) / dVal4) * -2.0)));
  uVal10 = (int32_t)(uint32_t *)stackU_14 * -2 - 1;
  uVal6 = ((-1 < (int32_t)uVal8) - 1 & uVal8) + stackU_1c;
  uVal9 = ((-1 < (int32_t)uVal10) - 1 & uVal10) + arg1;
  uPtr11 = (uint32_t *)
            (((((int32_t)uVal9 < 1) - 1 & uVal9) + (((int32_t)uVal6 < 1) - 1 & uVal6) * 8) * 0x30 + 0x40 +
            iVal3);
  *(uint32_t *)(iVal3 + 0x10) = *uPtr11;
  *(uint32_t *)(iVal3 + 0x14) = uPtr11[1];
  *(uint32_t *)(iVal3 + 0x18) = uPtr11[2];
  stackU_20 = 0;
  *(uint32_t *)(iVal3 + 0x1c) = uPtr11[3];
  if (uVal12 != 0) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_14))){(const void *)&(stackU_14)}), 0, (uint32_t *)(iVal3 + 0x54));
    do {
      stackU_24 = 0;
      if (uVal12 != 0) {
        uPtr13 = (uint32_t *)stackU_14;
        do {
          uPtr13[5] = 1;
          if ((stackU_20 == stackU_1c) && (stackU_24 == arg1)) {
            if ((int32_t)uVal8 < 1) {
              uVal6 = *uPtr13 | 8;
            }
            else {
              uVal6 = *uPtr13 | 0x10;
            }
            *uPtr13 = uVal6;
            if ((int32_t)uVal10 < 1) {
              uVal6 = uVal6 | 4;
            }
            else {
              uVal6 = uVal6 | 2;
            }
            *uPtr13 = uVal6;
            uPtr13[6] = iVal3 + 0x10;
            WaterMesh_Subdivide(iVal3,uPtr13 + -5);
          }
          else {
            if ((stackU_20 == stackU_1c + uVal8) && (stackU_24 == arg1)) {
              if ((int32_t)uVal8 < 1) {
                uVal6 = *uPtr13 | 0x10;
              }
              else {
                uVal6 = *uPtr13 | 8;
              }
              *uPtr13 = uVal6;
              if ((int32_t)uVal10 < 1) {
                uVal6 = uVal6 | 4;
              }
              else {
                uVal6 = uVal6 | 2;
              }
              *uPtr13 = uVal6;
              uPtr13[6] = iVal3 + 0x10;
            }
            else {
              if ((stackU_20 != stackU_1c) || (stackU_24 != arg1 + uVal10)) {
                if ((stackU_20 == stackU_1c + uVal8) && (stackU_24 == arg1 + uVal10)) {
                  if ((int32_t)uVal8 < 1) {
                    uVal6 = *uPtr13 | 0x10;
                  }
                  else {
                    uVal6 = *uPtr13 | 8;
                  }
                  *uPtr13 = uVal6;
                  if ((int32_t)uVal10 < 1) {
                    uVal6 = uVal6 | 2;
                  }
                  else {
                    uVal6 = uVal6 | 4;
                  }
                  *uPtr13 = uVal6;
                  uPtr13[6] = iVal3 + 0x10;
                  WaterMesh_Subdivide(iVal3,uPtr13 + -5);
                }
                else {
                  uPtr13[5] = 0;
                }
                goto label_0052e128;
              }
              if ((int32_t)uVal8 < 1) {
                uVal6 = *uPtr13 | 8;
              }
              else {
                uVal6 = *uPtr13 | 0x10;
              }
              *uPtr13 = uVal6;
              if ((int32_t)uVal10 < 1) {
                *uPtr13 = uVal6 | 2;
                uPtr13[6] = iVal3 + 0x10;
              }
              else {
                *uPtr13 = uVal6 | 4;
                uPtr13[6] = iVal3 + 0x10;
              }
            }
            WaterMesh_Subdivide(iVal3,uPtr13 + -5);
          }
label_0052e128:
          stackU_24 = stackU_24 + 1;
          uPtr13 = uPtr13 + 0xc;
        } while (stackU_24 < *(uint32_t *)(iVal3 + 0x4ab4));
      }
      uVal12 = *(uint32_t *)(iVal3 + 0x4ab4);
      stackU_20 = stackU_20 + 1;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_14))){(const void *)&(stackU_14)}), 0, (uint32_t *)stackU_14 + 0x60);
    } while (stackU_20 < uVal12);
  }
  WaterMesh_DrawCells(iVal3);
  return;
}
