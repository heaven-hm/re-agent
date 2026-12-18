/*
 * Project I.G.I. (2000) - decompiled function 0050F770
 *
 * Name      : TerrainMesh_UpdateNearZ
 * Module    : render
 * Signature : void TerrainMesh_UpdateNearZ(float * floatPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_UpdateNearZ(float * floatPtr)
{
  int32_t arg = (int32_t)igi_guest_addr((const void *)(floatPtr));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t * uintPtr8;
  float * floatPtr9;
  float floatValue10;
  uint32_t * uintPtr11;
  uint32_t uintValue12;
  uint32_t * uintPtr13;
  double * doublePtr14;
  uint32_t stackBytes_7b8 [7];
  uint32_t stackBytes_79c [7];
  uint32_t stackBytes_780 [7];
  int32_t stackInt_764;
  float stackFloat_760;
  uint32_t * localVar_74c;
  float localVar_73c;
  float localVar_738;
  float localVar_734;
  int32_t localVar_730;
  double localVar_724;
  double localVar_71c;
  double localVar_714;
  float localVar_708;
  float localVar_704;
  uint32_t localVar_700 [6];
  uint32_t localVar_6e8 [442];

  floatValue5 = globalData_00bcadc0;
  localVar_74c = &globalData_00b12c60;
  if (0 < globalData_00b16c9c) {
    localVar_730 = globalData_00b16c9c;
    do {
      uintPtr13 = (uint32_t *)*localVar_74c;
      uintPtr11 = uintPtr13;
      doublePtr14 = &localVar_724;
      for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
        *(uint32_t *)doublePtr14 = *uintPtr11;
        uintPtr11 = uintPtr11 + 1;
        doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
      }
      uintValue12 = uintPtr13[6] & 0xffff;
      floatPtr9 = (float *)(uintPtr13 + 8);
      if (uintPtr13[7] == 0x10) {
        localVar_724 = localVar_724 - _globalData_00bcab08;
        localVar_71c = localVar_71c - _globalData_00bcab10;
        localVar_714 = localVar_714 - _globalData_00bcab18;
        if ((globalData_00bcaaf8 * (float)localVar_724 +
            globalData_00bcaafc * (float)localVar_71c + globalData_00bcab00 * (float)localVar_714) - 28377.92 <
            *(float *)(arg + 8)) {
          if (uintValue12 != 0) {
            uintPtr8 = localVar_6e8;
            do {
              localVar_708 = floatPtr9[1];
              floatValue10 = *floatPtr9 - (float)_globalData_00bcab08;
              localVar_704 = floatPtr9[2];
              floatPtr9 = floatPtr9 + 4;
              floatValue3 = localVar_708 - (float)_globalData_00bcab10;
              floatValue1 = localVar_704 - (float)_globalData_00bcab18;
              floatValue4 = globalData_00bcaae0 * floatValue10 + globalData_00bcaae4 * floatValue3 + _globalData_00bcaae8 * floatValue1;
              floatValue2 = _globalData_00bcaaec * floatValue10 + _globalData_00bcaaf0 * floatValue3 + _globalData_00bcaaf4 * floatValue1;
              floatValue10 = globalData_00bcaaf8 * floatValue10 + globalData_00bcaafc * floatValue3 + globalData_00bcab00 * floatValue1;
              if (floatValue10 < floatValue5) {
                uintValue6 = 0x10;
              }
              else {
                localVar_734 = 1.0 / floatValue10;
                localVar_73c = localVar_734 * floatValue4 * globalData_00bcab28 + _globalData_00bcab30;
                localVar_738 = globalData_00bcab2c * localVar_734 * floatValue2 + _globalData_00bcab34;
                if (localVar_738 <= globalData_00bcabdc) {
                  uintValue6 = ((uint32_t)(globalData_00bcabd8 < localVar_73c) << 1 | (uint32_t)(localVar_738 < globalData_00bcabd4))
                          << 1 | (uint32_t)(localVar_73c < globalData_00bcabd0);
                }
                else {
                  uintValue6 = ((globalData_00bcabd8 < localVar_73c | 2) << 1 | (uint32_t)(localVar_738 < globalData_00bcabd4))
                          << 1 | (uint32_t)(localVar_73c < globalData_00bcabd0);
                }
              }
              *uintPtr8 = uintValue6;
              uintPtr8[-6] = (uint32_t)floatValue4;
              uintPtr8[-5] = (uint32_t)floatValue2;
              uintPtr8[-4] = (uint32_t)floatValue10;
              uintValue12 = uintValue12 - 1;
              uintPtr8[-3] = (uint32_t)localVar_73c;
              uintPtr8[-2] = (uint32_t)localVar_738;
              uintPtr8[-1] = (uint32_t)localVar_734;
              uintPtr8 = uintPtr8 + 7;
            } while (uintValue12 != 0);
          }
          uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)(floatPtr9[1]);
          floatValue10 = floatPtr9[3];
          if (0 < (int32_t)floatValue10) {
            do {
              uintValue12 = *uintPtr8;
              stackFloat_760 = floatValue5;
              stackInt_764 = arg + 8;
              uintPtr13 = localVar_700 + (uintValue12 >> 0x10 & 0xff) * 7;
              uintPtr11 = stackBytes_780;
              for (intValue7 = 7; intValue7 != 0; intValue7 = intValue7 + -1) {
                *uintPtr11 = *uintPtr13;
                uintPtr13 = uintPtr13 + 1;
                uintPtr11 = uintPtr11 + 1;
              }
              uintPtr13 = localVar_700 + (uintValue12 >> 8 & 0xff) * 7;
              uintPtr11 = stackBytes_79c;
              for (intValue7 = 7; intValue7 != 0; intValue7 = intValue7 + -1) {
                *uintPtr11 = *uintPtr13;
                uintPtr13 = uintPtr13 + 1;
                uintPtr11 = uintPtr11 + 1;
              }
              uintPtr13 = localVar_700 + (uintValue12 & 0xff) * 7;
              uintPtr11 = stackBytes_7b8;
              for (intValue7 = 7; intValue7 != 0; intValue7 = intValue7 + -1) {
                *uintPtr11 = *uintPtr13;
                uintPtr13 = uintPtr13 + 1;
                uintPtr11 = uintPtr11 + 1;
              }
              Direct3DRender_ClipTriangleDepth();
              uintPtr8 = uintPtr8 + 1;
              floatValue10 = (float)((int32_t)floatValue10 + -1);
            } while (floatValue10 != 0.0);
          }
        }
      }
      localVar_74c = localVar_74c + 1;
      localVar_730 = localVar_730 + -1;
    } while (localVar_730 != 0);
  }
  return;

}
