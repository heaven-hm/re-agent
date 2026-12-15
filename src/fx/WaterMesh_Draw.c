/*
 * Project I.G.I. (2000) - decompiled function 0052DD90
 *
 * Name      : WaterMesh_Draw
 * Module    : fx
 * Signature : void WaterMesh_Draw(uint32_t parameter1)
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

void WaterMesh_Draw(uint32_t parameter1)
{
  double *doublePointer1;
  float floatValue2;
  int32_t integerValue3;
  double doubleValue4;
  double doubleValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  uint32_t *unsignedPointer11;
  uint32_t unsignedValue12;
  uint32_t *unsignedPointer13;
  double *doublePointer14;
  bool byteValue15;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint64_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue3 = *(int32_t *)(parameter1 + 0xc);
  unsignedPointer11 = &globalData_00a84584;
  for (integerValue7 = 0x14; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer11 = 0;
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0x3f800000;
  globalData_00a8457c = 0;
  _globalData_00a84580 = 0;
  WaterMesh_Light(integerValue3,integerValue3 + 0x4a6c,&stackUnsignedValue_c);
  floatValue2 = *(float *)(integerValue3 + 0x4a94);
  doublePointer1 = (double *)(integerValue3 + 0x4870);
  unsignedPointer11 = &globalData_00bcab08;
  doublePointer14 = doublePointer1;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer14 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
  }
  floatValue2 = (float)*(double *)(integerValue3 + 0x4880) - floatValue2;
  *(uint32_t *)(integerValue3 + 0x4a48) = globalData_00bcaaf8;
  *(uint32_t *)(integerValue3 + 0x4a4c) = globalData_00bcaafc;
  *(uint32_t *)(integerValue3 + 0x4a50) = globalData_00bcab00;
  if (floatValue2 <= 0.0) {
    floatValue2 = 0.0;
  }
  *(double *)(integerValue3 + 0x4a78) = (double)floatValue2;
  stackUnsignedValue_14 = (uint64_t)(*(uint32_t *)(integerValue3 + 0x4aa8) % *(uint32_t *)(integerValue3 + 0x4aac));
  *(float *)(integerValue3 + 0x4a8c) =
       ((float)stackUnsignedValue_14 * *(float *)(integerValue3 + 0x4a84)) / (float)(int32_t)*(uint32_t *)(integerValue3 + 0x4aac);
  WaterMesh_UpdateWaves(integerValue3);
  AnimSound_LoadParameters();
  Haze_GetVisible(integerValue3 + 0x4acc,integerValue3 + 0x4ad0);
  unsignedValue12 = *(uint32_t *)(integerValue3 + 0x4ab4);
  stackUnsignedValue_14 = (uint64_t)*(uint32_t *)(integerValue3 + 0x4a9c);
  doubleValue5 = (double)stackUnsignedValue_14;
  stackUnsignedValue_14 = (uint64_t)unsignedValue12;
  doubleValue4 = (double)stackUnsignedValue_14;
  *(uint32_t *)(integerValue3 + 0x4abc) = 0;
  unsignedValue6 = unsignedValue12 - 1;
  igi_subpiece32((const void *)&(stackUnsignedValue_14), 0) =
       (uint32_t *)(int64_t)ROUND(((*doublePointer1 - *(double *)(integerValue3 + 0x4840)) / doubleValue5) * doubleValue4);
  byteValue15 = unsignedValue6 < (uint32_t *)stackUnsignedValue_14;
  stackUnsignedValue_1c = (uint32_t)(uint32_t *)stackUnsignedValue_14;
  igi_subpiece32((const void *)&(stackUnsignedValue_14), 0) =
       (uint32_t *)(int64_t)
               ROUND(((*(double *)(integerValue3 + 0x4878) - *(double *)(integerValue3 + 0x4848)) / doubleValue5) * doubleValue4);
  parameter1 = (uint32_t)(uint32_t *)stackUnsignedValue_14;
  if (byteValue15) {
    stackUnsignedValue_1c = unsignedValue6;
  }
  if (unsignedValue6 < (uint32_t *)stackUnsignedValue_14) {
    parameter1 = unsignedValue6;
  }
  integerValue7 = (parameter1 + stackUnsignedValue_1c * 8) * 0x30;
  doublePointer14 = (double *)(integerValue7 + 0x40 + integerValue3);
  stackUnsignedValue_14 = (uint64_t)*(uint32_t *)(integerValue7 + 0x60 + integerValue3);
  doubleValue4 = (double)stackUnsignedValue_14;
  igi_subpiece32((const void *)&(stackUnsignedValue_14), 0) = (uint32_t *)(int64_t)ROUND(((*doublePointer1 - *doublePointer14) / doubleValue4) * -2.0);
  unsignedValue8 = (int32_t)(uint32_t *)stackUnsignedValue_14 * -2 - 1;
  igi_subpiece32((const void *)&(stackUnsignedValue_14), 0) =
       (uint32_t *)(int64_t)ROUND(((*(double *)(integerValue3 + 0x4878) - doublePointer14[1]) / doubleValue4) * -2.0);
  unsignedValue10 = (int32_t)(uint32_t *)stackUnsignedValue_14 * -2 - 1;
  unsignedValue6 = ((-1 < (int32_t)unsignedValue8) - 1 & unsignedValue8) + stackUnsignedValue_1c;
  unsignedValue9 = ((-1 < (int32_t)unsignedValue10) - 1 & unsignedValue10) + parameter1;
  unsignedPointer11 = (uint32_t *)
            (((((int32_t)unsignedValue9 < 1) - 1 & unsignedValue9) + (((int32_t)unsignedValue6 < 1) - 1 & unsignedValue6) * 8) * 0x30 + 0x40 +
            integerValue3);
  *(uint32_t *)(integerValue3 + 0x10) = *unsignedPointer11;
  *(uint32_t *)(integerValue3 + 0x14) = unsignedPointer11[1];
  *(uint32_t *)(integerValue3 + 0x18) = unsignedPointer11[2];
  stackUnsignedValue_20 = 0;
  *(uint32_t *)(integerValue3 + 0x1c) = unsignedPointer11[3];
  if (unsignedValue12 != 0) {
    igi_subpiece32((const void *)&(stackUnsignedValue_14), 0) = (uint32_t *)(integerValue3 + 0x54);
    do {
      stackUnsignedValue_24 = 0;
      if (unsignedValue12 != 0) {
        unsignedPointer13 = (uint32_t *)stackUnsignedValue_14;
        do {
          unsignedPointer13[5] = 1;
          if ((stackUnsignedValue_20 == stackUnsignedValue_1c) && (stackUnsignedValue_24 == parameter1)) {
            if ((int32_t)unsignedValue8 < 1) {
              unsignedValue6 = *unsignedPointer13 | 8;
            }
            else {
              unsignedValue6 = *unsignedPointer13 | 0x10;
            }
            *unsignedPointer13 = unsignedValue6;
            if ((int32_t)unsignedValue10 < 1) {
              unsignedValue6 = unsignedValue6 | 4;
            }
            else {
              unsignedValue6 = unsignedValue6 | 2;
            }
            *unsignedPointer13 = unsignedValue6;
            unsignedPointer13[6] = integerValue3 + 0x10;
            WaterMesh_Subdivide(integerValue3,unsignedPointer13 + -5);
          }
          else {
            if ((stackUnsignedValue_20 == stackUnsignedValue_1c + unsignedValue8) && (stackUnsignedValue_24 == parameter1)) {
              if ((int32_t)unsignedValue8 < 1) {
                unsignedValue6 = *unsignedPointer13 | 0x10;
              }
              else {
                unsignedValue6 = *unsignedPointer13 | 8;
              }
              *unsignedPointer13 = unsignedValue6;
              if ((int32_t)unsignedValue10 < 1) {
                unsignedValue6 = unsignedValue6 | 4;
              }
              else {
                unsignedValue6 = unsignedValue6 | 2;
              }
              *unsignedPointer13 = unsignedValue6;
              unsignedPointer13[6] = integerValue3 + 0x10;
            }
            else {
              if ((stackUnsignedValue_20 != stackUnsignedValue_1c) || (stackUnsignedValue_24 != parameter1 + unsignedValue10)) {
                if ((stackUnsignedValue_20 == stackUnsignedValue_1c + unsignedValue8) && (stackUnsignedValue_24 == parameter1 + unsignedValue10)) {
                  if ((int32_t)unsignedValue8 < 1) {
                    unsignedValue6 = *unsignedPointer13 | 0x10;
                  }
                  else {
                    unsignedValue6 = *unsignedPointer13 | 8;
                  }
                  *unsignedPointer13 = unsignedValue6;
                  if ((int32_t)unsignedValue10 < 1) {
                    unsignedValue6 = unsignedValue6 | 2;
                  }
                  else {
                    unsignedValue6 = unsignedValue6 | 4;
                  }
                  *unsignedPointer13 = unsignedValue6;
                  unsignedPointer13[6] = integerValue3 + 0x10;
                  WaterMesh_Subdivide(integerValue3,unsignedPointer13 + -5);
                }
                else {
                  unsignedPointer13[5] = 0;
                }
                goto label_0052e128;
              }
              if ((int32_t)unsignedValue8 < 1) {
                unsignedValue6 = *unsignedPointer13 | 8;
              }
              else {
                unsignedValue6 = *unsignedPointer13 | 0x10;
              }
              *unsignedPointer13 = unsignedValue6;
              if ((int32_t)unsignedValue10 < 1) {
                *unsignedPointer13 = unsignedValue6 | 2;
                unsignedPointer13[6] = integerValue3 + 0x10;
              }
              else {
                *unsignedPointer13 = unsignedValue6 | 4;
                unsignedPointer13[6] = integerValue3 + 0x10;
              }
            }
            WaterMesh_Subdivide(integerValue3,unsignedPointer13 + -5);
          }
label_0052e128:
          stackUnsignedValue_24 = stackUnsignedValue_24 + 1;
          unsignedPointer13 = unsignedPointer13 + 0xc;
        } while (stackUnsignedValue_24 < *(uint32_t *)(integerValue3 + 0x4ab4));
      }
      unsignedValue12 = *(uint32_t *)(integerValue3 + 0x4ab4);
      stackUnsignedValue_20 = stackUnsignedValue_20 + 1;
      igi_subpiece32((const void *)&(stackUnsignedValue_14), 0) = (uint32_t *)stackUnsignedValue_14 + 0x60;
    } while (stackUnsignedValue_20 < unsignedValue12);
  }
  WaterMesh_DrawCells(integerValue3);
  return;
}
