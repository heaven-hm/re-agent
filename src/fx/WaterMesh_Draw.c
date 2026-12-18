/*
 * Project I.G.I. (2000) - decompiled function 0052DD90
 *
 * Name      : WaterMesh_Draw
 * Module    : fx
 * Signature : void WaterMesh_Draw(WaterDrawNode * waterDrawNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Draw(WaterDrawNode * waterDrawNode)
{
  uint32_t node = (uint32_t)igi_guest_addr((const void *)(waterDrawNode));
  double * doublePtr1;
  float floatValue2;
  int32_t intValue3;
  double doubleValue4;
  double doubleValue5;
  uint32_t uintValue6;
  int32_t entryOffset;
  uint32_t uintValue8;
  uint32_t uintValue9;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  uint32_t uintValue12;
  uint32_t * uintPtr13;
  double * doublePtr14;
  bool byteValue15;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint64_t stackUint_14;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  intValue3 = *(int32_t *)(node + 0xc);
  uintPtr11 = &globalData_00a84584;
  for (entryOffset = 0x14; entryOffset != 0; entryOffset = entryOffset + -1) {
    *uintPtr11 = 0;
    uintPtr11 = uintPtr11 + 1;
  }
  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0x3f800000;
  globalData_00a8457c = 0;
  _globalData_00a84580 = 0;
  WaterMesh_Light((WaterMesh *)(uintptr_t)(intValue3), (float *)(uintptr_t)(intValue3 + 0x4a6c), (const float *)(uintptr_t)(&stackUint_c));
  floatValue2 = *(float *)(intValue3 + 0x4a94);
  doublePtr1 = (double *)(intValue3 + 0x4870);
  uintPtr11 = &globalData_00bcab08;
  doublePtr14 = doublePtr1;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *(uint32_t *)doublePtr14 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
  }
  floatValue2 = (float)*(double *)(intValue3 + 0x4880) - floatValue2;
  *(uint32_t *)(intValue3 + 0x4a48) = globalData_00bcaaf8;
  *(uint32_t *)(intValue3 + 0x4a4c) = globalData_00bcaafc;
  *(uint32_t *)(intValue3 + 0x4a50) = globalData_00bcab00;
  if (floatValue2 <= 0.0) {
    floatValue2 = 0.0;
  }
  *(double *)(intValue3 + 0x4a78) = (double)floatValue2;
  stackUint_14 = (uint64_t)(*(uint32_t *)(intValue3 + 0x4aa8) % *(uint32_t *)(intValue3 + 0x4aac));
  *(float *)(intValue3 + 0x4a8c) =
       ((float)stackUint_14 * *(float *)(intValue3 + 0x4a84)) / (float)(int32_t)*(uint32_t *)(intValue3 + 0x4aac);
  WaterMesh_UpdateWaves((WaterMesh *)(uintptr_t)(intValue3));
  Debug_Log();
  Haze_GetVisible((HazeLayer ***)(uintptr_t)(intValue3 + 0x4acc), (int *)(uintptr_t)(intValue3 + 0x4ad0));
  uintValue12 = *(uint32_t *)(intValue3 + 0x4ab4);
  stackUint_14 = (uint64_t)*(uint32_t *)(intValue3 + 0x4a9c);
  doubleValue5 = (double)stackUint_14;
  stackUint_14 = (uint64_t)uintValue12;
  doubleValue4 = (double)stackUint_14;
  *(uint32_t *)(intValue3 + 0x4abc) = 0;
  uintValue6 = uintValue12 - 1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_14))){(const void *)&(stackUint_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)ROUND(((*doublePtr1 - *(double *)(intValue3 + 0x4840)) / doubleValue5) * doubleValue4)));
  byteValue15 = uintValue6 < (uint32_t *)stackUint_14;
  stackUint_1c = (uint32_t)(uint32_t *)stackUint_14;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_14))){(const void *)&(stackUint_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)
               ROUND(((*(double *)(intValue3 + 0x4878) - *(double *)(intValue3 + 0x4848)) / doubleValue5) * doubleValue4)));
  node = (uint32_t)(uint32_t *)stackUint_14;
  if (byteValue15) {
    stackUint_1c = uintValue6;
  }
  if (uintValue6 < (uint32_t *)stackUint_14) {
    node = uintValue6;
  }
  entryOffset = (node + stackUint_1c * 8) * 0x30;
  doublePtr14 = (double *)(entryOffset + 0x40 + intValue3);
  stackUint_14 = (uint64_t)*(uint32_t *)(entryOffset + 0x60 + intValue3);
  doubleValue4 = (double)stackUint_14;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_14))){(const void *)&(stackUint_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)ROUND(((*doublePtr1 - *doublePtr14) / doubleValue4) * -2.0)));
  uintValue8 = (int32_t)(uint32_t *)stackUint_14 * -2 - 1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_14))){(const void *)&(stackUint_14)}), 0, (uint32_t *)(uintptr_t)(int64_t)((int64_t)ROUND(((*(double *)(intValue3 + 0x4878) - doublePtr14[1]) / doubleValue4) * -2.0)));
  uintValue10 = (int32_t)(uint32_t *)stackUint_14 * -2 - 1;
  uintValue6 = ((-1 < (int32_t)uintValue8) - 1 & uintValue8) + stackUint_1c;
  uintValue9 = ((-1 < (int32_t)uintValue10) - 1 & uintValue10) + node;
  uintPtr11 = (uint32_t *)
            (((((int32_t)uintValue9 < 1) - 1 & uintValue9) + (((int32_t)uintValue6 < 1) - 1 & uintValue6) * 8) * 0x30 + 0x40 +
            intValue3);
  *(uint32_t *)(intValue3 + 0x10) = *uintPtr11;
  *(uint32_t *)(intValue3 + 0x14) = uintPtr11[1];
  *(uint32_t *)(intValue3 + 0x18) = uintPtr11[2];
  stackUint_20 = 0;
  *(uint32_t *)(intValue3 + 0x1c) = uintPtr11[3];
  if (uintValue12 != 0) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_14))){(const void *)&(stackUint_14)}), 0, (uint32_t *)(intValue3 + 0x54));
    do {
      stackUint_24 = 0;
      if (uintValue12 != 0) {
        uintPtr13 = (uint32_t *)stackUint_14;
        do {
          uintPtr13[5] = 1;
          if ((stackUint_20 == stackUint_1c) && (stackUint_24 == node)) {
            if ((int32_t)uintValue8 < 1) {
              uintValue6 = *uintPtr13 | 8;
            }
            else {
              uintValue6 = *uintPtr13 | 0x10;
            }
            *uintPtr13 = uintValue6;
            if ((int32_t)uintValue10 < 1) {
              uintValue6 = uintValue6 | 4;
            }
            else {
              uintValue6 = uintValue6 | 2;
            }
            *uintPtr13 = uintValue6;
            uintPtr13[6] = intValue3 + 0x10;
            WaterMesh_Subdivide((WaterMesh *)(uintptr_t)(intValue3), (WaterNode *)(uintptr_t)(uintPtr13 + -5));
          }
          else {
            if ((stackUint_20 == stackUint_1c + uintValue8) && (stackUint_24 == node)) {
              if ((int32_t)uintValue8 < 1) {
                uintValue6 = *uintPtr13 | 0x10;
              }
              else {
                uintValue6 = *uintPtr13 | 8;
              }
              *uintPtr13 = uintValue6;
              if ((int32_t)uintValue10 < 1) {
                uintValue6 = uintValue6 | 4;
              }
              else {
                uintValue6 = uintValue6 | 2;
              }
              *uintPtr13 = uintValue6;
              uintPtr13[6] = intValue3 + 0x10;
            }
            else {
              if ((stackUint_20 != stackUint_1c) || (stackUint_24 != node + uintValue10)) {
                if ((stackUint_20 == stackUint_1c + uintValue8) && (stackUint_24 == node + uintValue10)) {
                  if ((int32_t)uintValue8 < 1) {
                    uintValue6 = *uintPtr13 | 0x10;
                  }
                  else {
                    uintValue6 = *uintPtr13 | 8;
                  }
                  *uintPtr13 = uintValue6;
                  if ((int32_t)uintValue10 < 1) {
                    uintValue6 = uintValue6 | 2;
                  }
                  else {
                    uintValue6 = uintValue6 | 4;
                  }
                  *uintPtr13 = uintValue6;
                  uintPtr13[6] = intValue3 + 0x10;
                  WaterMesh_Subdivide((WaterMesh *)(uintptr_t)(intValue3), (WaterNode *)(uintptr_t)(uintPtr13 + -5));
                }
                else {
                  uintPtr13[5] = 0;
                }
                goto label_0052e128;
              }
              if ((int32_t)uintValue8 < 1) {
                uintValue6 = *uintPtr13 | 8;
              }
              else {
                uintValue6 = *uintPtr13 | 0x10;
              }
              *uintPtr13 = uintValue6;
              if ((int32_t)uintValue10 < 1) {
                *uintPtr13 = uintValue6 | 2;
                uintPtr13[6] = intValue3 + 0x10;
              }
              else {
                *uintPtr13 = uintValue6 | 4;
                uintPtr13[6] = intValue3 + 0x10;
              }
            }
            WaterMesh_Subdivide((WaterMesh *)(uintptr_t)(intValue3), (WaterNode *)(uintptr_t)(uintPtr13 + -5));
          }
label_0052e128:
          stackUint_24 = stackUint_24 + 1;
          uintPtr13 = uintPtr13 + 0xc;
        } while (stackUint_24 < *(uint32_t *)(intValue3 + 0x4ab4));
      }
      uintValue12 = *(uint32_t *)(intValue3 + 0x4ab4);
      stackUint_20 = stackUint_20 + 1;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_14))){(const void *)&(stackUint_14)}), 0, (uint32_t *)stackUint_14 + 0x60);
    } while (stackUint_20 < uintValue12);
  }
  WaterMesh_DrawCells((WaterMesh *)(uintptr_t)(intValue3));
  return;

}
