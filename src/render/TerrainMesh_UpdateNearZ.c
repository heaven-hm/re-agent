/*
 * Project I.G.I. (2000) - decompiled function 0050F770
 *
 * Name      : TerrainMesh_UpdateNearZ
 * Module    : render
 * Signature : void TerrainMesh_UpdateNearZ(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_UpdateNearZ(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  float floatValue10;
  uint32_t *unsignedPointer11;
  uint32_t unsignedValue12;
  uint32_t *unsignedPointer13;
  double *doublePointer14;
  uint32_t stackArray_7b8 [7];
  uint32_t stackArray_79c [7];
  uint32_t stackArray_780 [7];
  int32_t stackIntegerValue_764;
  float stackFloatValue_760;
  uint32_t *localValue_74c;
  float localValue_73c;
  float localValue_738;
  float localValue_734;
  int32_t localValue_730;
  double localValue_724;
  double localValue_71c;
  double localValue_714;
  float localValue_708;
  float localValue_704;
  uint32_t localValue_700 [6];
  uint32_t localValue_6e8 [442];

  floatValue5 = globalData_00bcadc0;
  localValue_74c = &globalData_00b12c60;
  if (0 < globalData_00b16c9c) {
    localValue_730 = globalData_00b16c9c;
    do {
      unsignedPointer13 = (uint32_t *)*localValue_74c;
      unsignedPointer11 = unsignedPointer13;
      doublePointer14 = &localValue_724;
      for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *(uint32_t *)doublePointer14 = *unsignedPointer11;
        unsignedPointer11 = unsignedPointer11 + 1;
        doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
      }
      unsignedValue12 = unsignedPointer13[6] & 0xffff;
      floatPointer9 = (float *)(unsignedPointer13 + 8);
      if (unsignedPointer13[7] == 0x10) {
        localValue_724 = localValue_724 - _globalData_00bcab08;
        localValue_71c = localValue_71c - _globalData_00bcab10;
        localValue_714 = localValue_714 - _globalData_00bcab18;
        if ((globalData_00bcaaf8 * (float)localValue_724 +
            globalData_00bcaafc * (float)localValue_71c + globalData_00bcab00 * (float)localValue_714) - 28377.92 <
            *(float *)(parameter1 + 8)) {
          if (unsignedValue12 != 0) {
            unsignedPointer8 = localValue_6e8;
            do {
              localValue_708 = floatPointer9[1];
              floatValue10 = *floatPointer9 - (float)_globalData_00bcab08;
              localValue_704 = floatPointer9[2];
              floatPointer9 = floatPointer9 + 4;
              floatValue3 = localValue_708 - (float)_globalData_00bcab10;
              floatValue1 = localValue_704 - (float)_globalData_00bcab18;
              floatValue4 = globalData_00bcaae0 * floatValue10 + globalData_00bcaae4 * floatValue3 + _globalData_00bcaae8 * floatValue1;
              floatValue2 = _globalData_00bcaaec * floatValue10 + _globalData_00bcaaf0 * floatValue3 + _globalData_00bcaaf4 * floatValue1;
              floatValue10 = globalData_00bcaaf8 * floatValue10 + globalData_00bcaafc * floatValue3 + globalData_00bcab00 * floatValue1;
              if (floatValue10 < floatValue5) {
                unsignedValue6 = 0x10;
              }
              else {
                localValue_734 = 1.0 / floatValue10;
                localValue_73c = localValue_734 * floatValue4 * globalData_00bcab28 + _globalData_00bcab30;
                localValue_738 = globalData_00bcab2c * localValue_734 * floatValue2 + _globalData_00bcab34;
                if (localValue_738 <= globalData_00bcabdc) {
                  unsignedValue6 = ((uint32_t)(globalData_00bcabd8 < localValue_73c) << 1 | (uint32_t)(localValue_738 < globalData_00bcabd4))
                          << 1 | (uint32_t)(localValue_73c < globalData_00bcabd0);
                }
                else {
                  unsignedValue6 = ((globalData_00bcabd8 < localValue_73c | 2) << 1 | (uint32_t)(localValue_738 < globalData_00bcabd4))
                          << 1 | (uint32_t)(localValue_73c < globalData_00bcabd0);
                }
              }
              *unsignedPointer8 = unsignedValue6;
              unsignedPointer8[-6] = (uint32_t)floatValue4;
              unsignedPointer8[-5] = (uint32_t)floatValue2;
              unsignedPointer8[-4] = (uint32_t)floatValue10;
              unsignedValue12 = unsignedValue12 - 1;
              unsignedPointer8[-3] = (uint32_t)localValue_73c;
              unsignedPointer8[-2] = (uint32_t)localValue_738;
              unsignedPointer8[-1] = (uint32_t)localValue_734;
              unsignedPointer8 = unsignedPointer8 + 7;
            } while (unsignedValue12 != 0);
          }
          unsignedPointer8 = (uint32_t *)floatPointer9[1];
          floatValue10 = floatPointer9[3];
          if (0 < (int32_t)floatValue10) {
            do {
              unsignedValue12 = *unsignedPointer8;
              stackFloatValue_760 = floatValue5;
              stackIntegerValue_764 = parameter1 + 8;
              unsignedPointer13 = localValue_700 + (unsignedValue12 >> 0x10 & 0xff) * 7;
              unsignedPointer11 = stackArray_780;
              for (integerValue7 = 7; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                *unsignedPointer11 = *unsignedPointer13;
                unsignedPointer13 = unsignedPointer13 + 1;
                unsignedPointer11 = unsignedPointer11 + 1;
              }
              unsignedPointer13 = localValue_700 + (unsignedValue12 >> 8 & 0xff) * 7;
              unsignedPointer11 = stackArray_79c;
              for (integerValue7 = 7; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                *unsignedPointer11 = *unsignedPointer13;
                unsignedPointer13 = unsignedPointer13 + 1;
                unsignedPointer11 = unsignedPointer11 + 1;
              }
              unsignedPointer13 = localValue_700 + (unsignedValue12 & 0xff) * 7;
              unsignedPointer11 = stackArray_7b8;
              for (integerValue7 = 7; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
                *unsignedPointer11 = *unsignedPointer13;
                unsignedPointer13 = unsignedPointer13 + 1;
                unsignedPointer11 = unsignedPointer11 + 1;
              }
              Camera_SetFieldOfView();
              unsignedPointer8 = unsignedPointer8 + 1;
              floatValue10 = (float)((int32_t)floatValue10 + -1);
            } while (floatValue10 != 0.0);
          }
        }
      }
      localValue_74c = localValue_74c + 1;
      localValue_730 = localValue_730 + -1;
    } while (localValue_730 != 0);
  }
  return;
}
