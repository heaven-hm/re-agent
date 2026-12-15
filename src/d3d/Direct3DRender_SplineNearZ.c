/*
 * Project I.G.I. (2000) - decompiled function 0049BE10
 *
 * Name      : Direct3DRender_SplineNearZ
 * Module    : d3d
 * Signature : void Direct3DRender_SplineNearZ(int32_t parameter1,int32_t parameter2)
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

void Direct3DRender_SplineNearZ(int32_t parameter1,int32_t parameter2)
{
  int64_t longValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t integerValue9;
  float *floatPointer10;
  float floatValue11;
  uint32_t unsignedValue12;
  float *floatPointer13;
  int32_t integerValue14;
  int32_t integerValue15;
  uint16_t *unsignedPointer16;
  float floatValue17;
  uint32_t *unsignedPointer18;
  int32_t integerValue19;
  uint32_t *unsignedPointer20;
  long double floatValue21;
  long double floatValue22;
  long double floatValue23;
  uint32_t stackArray_e0 [7];
  uint32_t stackArray_c4 [7];
  uint32_t stackArray_a8 [5];
  uint32_t stackUnsignedValue_94;
  float *stackFloatPointer_90;
  float *stackFloatPointer_8c;
  float stackFloatValue_88;
  float stackFloatValue_74;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  float stackFloatValue_64;
  int32_t stackIntegerValue_60;
  int32_t stackIntegerValue_5c;
  float stackFloatValue_58;
  float stackFloatValue_54;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  float stackFloatValue_44;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  stackFloatValue_64 = globalData_00bcadc0;
  if (*(int32_t **)(parameter1 + 0x6c) != (int32_t *)0x0) {
    floatPointer13 = *(float **)(parameter1 + 0x5a0);
    floatValue21 = (long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08;
    integerValue19 = *(int32_t *)(*(int32_t *)(**(int32_t **)(parameter1 + 0x6c) + 0xc) + 0xc);
    if (floatPointer13 == (float *)0x0) {
      floatValue22 = (long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10;
      floatValue23 = (long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18;
      stackFloatValue_40 = (float)((long double)globalData_00bcaae0 * floatValue21 +
                         (long double)globalData_00bcaae4 * floatValue22 + (long double)_globalData_00bcaae8 * floatValue23);
      stackFloatPointer_8c = *(float **)(parameter1 + 0x44);
      stackFloatValue_3c = (float)((long double)_globalData_00bcaaec * floatValue21 +
                         (long double)_globalData_00bcaaf0 * floatValue22 + (long double)_globalData_00bcaaf4 * floatValue23);
      stackFloatValue_38 = (float)((long double)globalData_00bcaaf8 * floatValue21 +
                         (long double)globalData_00bcaafc * floatValue22 + (long double)globalData_00bcab00 * floatValue23);
    }
    else {
      floatValue17 = (float)floatValue21 + *floatPointer13;
      floatValue11 = (float)((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10) + floatPointer13[1];
      floatValue2 = (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18) + floatPointer13[2];
      stackFloatValue_40 = globalData_00bcaae0 * floatValue17 + globalData_00bcaae4 * floatValue11 + _globalData_00bcaae8 * floatValue2;
      stackFloatValue_3c = _globalData_00bcaaec * floatValue17 + _globalData_00bcaaf0 * floatValue11 + _globalData_00bcaaf4 * floatValue2;
      stackFloatValue_38 = globalData_00bcaaf8 * floatValue17 + globalData_00bcaafc * floatValue11 + globalData_00bcab00 * floatValue2;
      stackFloatPointer_8c = (float *)floatPointer13[3];
    }
    stackFloatValue_88 = 0.0;
    stackFloatPointer_90 = &stackFloatValue_58;
    stackUnsignedValue_94 = 0x49bfc5;
    stackFloatValue_58 = stackFloatValue_40;
    stackFloatValue_54 = stackFloatValue_3c;
    stackFloatValue_50 = stackFloatValue_38;
    stackFloatValue_70 = (float)stackFloatPointer_8c;
    integerValue9 = Render_DrawBoneMesh();
    if (((integerValue9 == 0) && (floatValue17 = stackFloatValue_50 - stackFloatValue_70, floatValue17 <= *(float *)(parameter2 + 8))) &&
       (*(int32_t *)(integerValue19 + 0x20) == 0)) {
      stackFloatValue_74 = *(float *)(parameter2 + 8);
      stackIntegerValue_5c = *(int32_t *)(integerValue19 + 0x24);
      floatPointer13 = *(float **)(stackIntegerValue_5c + 0x10);
      floatValue11 = *(float *)(parameter1 + 0x100);
      if (*(char *)(parameter1 + 0x5b4) == '\0') {
        if (*(char *)(parameter1 + 0x5b5) == '\0') {
          floatValue2 = *(float *)(parameter1 + 0xfc);
        }
        else {
          floatValue2 = *(float *)(parameter1 + 0x100);
        }
        floatValue11 = (float)*(int32_t *)(parameter1 + 0x59c) * (1.0 / (floatValue11 - *(float *)(parameter1 + 0xfc)));
        if (*(char *)(parameter1 + 0x5b5) != '\0') {
          floatValue11 = -floatValue11;
        }
        stackIntegerValue_60 = 0;
        if (0 < *(int32_t *)(stackIntegerValue_5c + 0xc)) {
          floatPointer10 = (float *)&globalData_00723520;
          do {
            floatValue3 = (-floatValue2 + *floatPointer13) * floatValue11;
            longValue1 = (int64_t)ROUND(floatValue3);
            stackFloatValue_70 = (float)longValue1;
            stackFloatValue_6c = (float)((uint64_t)longValue1 >> 0x20);
            if (stackFloatValue_70 == (float)*(int32_t *)(parameter1 + 0x59c)) {
              stackFloatValue_70 = (float)((int32_t)stackFloatValue_70 + -1);
            }
            floatValue3 = floatValue3 - (float)(int32_t)stackFloatValue_70;
            if (0.0 <= floatValue3) {
              if (1.0 < floatValue3) {
                floatValue3 = 1.0;
              }
            }
            else {
              floatValue3 = 0.0;
            }
            integerValue19 = parameter1 + (int32_t)stackFloatValue_70 * 0x28;
            integerValue9 = parameter1 + (int32_t)stackFloatValue_70 * 0xc;
            floatValue4 = *(float *)(parameter1 + 0x204 + (int32_t)stackFloatValue_70 * 0x28) * floatPointer13[1] +
                    *(float *)(parameter1 + 0x208 + (int32_t)stackFloatValue_70 * 0x28) * floatPointer13[2] +
                    *(float *)(integerValue9 + 0x104);
            stackFloatValue_48 = *(float *)(integerValue19 + 0x210) * floatPointer13[1] +
                        *(float *)(integerValue19 + 0x214) * floatPointer13[2] +
                        *(float *)(parameter1 + ((int32_t)stackFloatValue_70 * 3 + 0x42) * 4);
            stackFloatValue_44 = *(float *)(integerValue19 + 0x21c) * floatPointer13[1] +
                        *(float *)(integerValue19 + 0x220) * floatPointer13[2] + *(float *)(integerValue9 + 0x10c);
            stackIntegerValue_60 = stackIntegerValue_60 + 1;
            stackFloatValue_3c = *(float *)(integerValue19 + 0x238) * floatPointer13[1] +
                        *(float *)(integerValue19 + 0x23c) * floatPointer13[2] +
                        *(float *)(parameter1 + ((int32_t)stackFloatValue_70 * 3 + 0x45) * 4);
            stackFloatValue_38 = *(float *)(integerValue19 + 0x244) * floatPointer13[1] +
                        *(float *)(integerValue19 + 0x248) * floatPointer13[2] + *(float *)(integerValue9 + 0x118);
            floatPointer10[-2] = ((*(float *)(integerValue19 + 0x22c) * floatPointer13[1] +
                            *(float *)(integerValue19 + 0x230) * floatPointer13[2] + *(float *)(integerValue9 + 0x110)) -
                          floatValue4) * floatValue3 + floatValue4;
            floatPointer10[-1] = (stackFloatValue_3c - stackFloatValue_48) * floatValue3 + stackFloatValue_48;
            *floatPointer10 = (stackFloatValue_38 - stackFloatValue_44) * floatValue3 + stackFloatValue_44;
            floatPointer13 = floatPointer13 + 8;
            floatPointer10 = floatPointer10 + 7;
          } while (stackIntegerValue_60 < *(int32_t *)(stackIntegerValue_5c + 0xc));
        }
      }
      else {
        floatValue2 = *(float *)(parameter1 + 0xfc);
        integerValue19 = 0;
        floatPointer10 = (float *)&globalData_00723518;
        if (0 < *(int32_t *)(stackIntegerValue_5c + 0xc)) {
          do {
            floatValue8 = *floatPointer13 - (floatValue11 + floatValue2) * 0.5;
            floatValue3 = floatPointer13[1];
            floatValue4 = floatPointer13[2];
            integerValue19 = integerValue19 + 1;
            floatPointer13 = floatPointer13 + 8;
            stackFloatValue_40 = floatValue3 * *(float *)(parameter1 + 0x74) +
                        floatValue8 * *(float *)(parameter1 + 0x70) + floatValue4 * *(float *)(parameter1 + 0x78);
            stackFloatValue_3c = floatValue3 * *(float *)(parameter1 + 0x80) +
                        floatValue8 * *(float *)(parameter1 + 0x7c) + floatValue4 * *(float *)(parameter1 + 0x84);
            floatValue5 = *(float *)(parameter1 + 0x90);
            floatValue6 = *(float *)(parameter1 + 0x88);
            floatValue7 = *(float *)(parameter1 + 0x8c);
            *floatPointer10 = stackFloatValue_40;
            stackFloatValue_38 = floatValue3 * floatValue7 + floatValue8 * floatValue6 + floatValue4 * floatValue5;
            floatPointer10[1] = stackFloatValue_3c;
            floatPointer10[2] = stackFloatValue_38;
            floatPointer10 = floatPointer10 + 7;
          } while (integerValue19 < *(int32_t *)(stackIntegerValue_5c + 0xc));
        }
      }
      floatValue21 = (long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08;
      floatValue22 = (long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10;
      floatValue23 = (long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18;
      stackFloatValue_34 = (float)(floatValue21 * (long double)globalData_00bcaae0 +
                         floatValue22 * (long double)globalData_00bcaae4 + floatValue23 * (long double)_globalData_00bcaae8);
      stackFloatValue_30 = (float)(floatValue21 * (long double)_globalData_00bcaaec +
                         floatValue22 * (long double)_globalData_00bcaaf0 + floatValue23 * (long double)_globalData_00bcaaf4);
      stackFloatValue_2c = (float)(floatValue21 * (long double)globalData_00bcaaf8 +
                         floatValue22 * (long double)globalData_00bcaafc + floatValue23 * (long double)globalData_00bcab00);
      stackFloatValue_28 = globalData_00bcaae4 * *(float *)(parameter1 + 0x7c) +
                  globalData_00bcaae0 * *(float *)(parameter1 + 0x70) +
                  _globalData_00bcaae8 * *(float *)(parameter1 + 0x88);
      stackFloatValue_24 = globalData_00bcaae4 * *(float *)(parameter1 + 0x80) +
                  globalData_00bcaae0 * *(float *)(parameter1 + 0x74) +
                  _globalData_00bcaae8 * *(float *)(parameter1 + 0x8c);
      stackFloatValue_20 = globalData_00bcaae4 * *(float *)(parameter1 + 0x84) +
                  globalData_00bcaae0 * *(float *)(parameter1 + 0x78) +
                  _globalData_00bcaae8 * *(float *)(parameter1 + 0x90);
      stackFloatValue_1c = _globalData_00bcaaf0 * *(float *)(parameter1 + 0x7c) +
                  _globalData_00bcaaec * *(float *)(parameter1 + 0x70) +
                  _globalData_00bcaaf4 * *(float *)(parameter1 + 0x88);
      integerValue19 = 0;
      stackFloatValue_18 = _globalData_00bcaaf0 * *(float *)(parameter1 + 0x80) +
                  _globalData_00bcaaec * *(float *)(parameter1 + 0x74) +
                  _globalData_00bcaaf4 * *(float *)(parameter1 + 0x8c);
      stackIntegerValue_4 = *(int32_t *)(parameter1 + 0x94) + 1 + globalData_00bcab04;
      stackFloatValue_14 = _globalData_00bcaaf0 * *(float *)(parameter1 + 0x84) +
                  _globalData_00bcaaec * *(float *)(parameter1 + 0x78) +
                  _globalData_00bcaaf4 * *(float *)(parameter1 + 0x90);
      stackFloatValue_10 = globalData_00bcaafc * *(float *)(parameter1 + 0x7c) +
                  globalData_00bcaaf8 * *(float *)(parameter1 + 0x70) +
                  globalData_00bcab00 * *(float *)(parameter1 + 0x88);
      stackFloatValue_c = globalData_00bcaafc * *(float *)(parameter1 + 0x80) +
                 globalData_00bcaaf8 * *(float *)(parameter1 + 0x74) +
                 globalData_00bcab00 * *(float *)(parameter1 + 0x8c);
      stackFloatValue_8 = globalData_00bcaafc * *(float *)(parameter1 + 0x84) +
                 globalData_00bcaaf8 * *(float *)(parameter1 + 0x78) +
                 globalData_00bcab00 * *(float *)(parameter1 + 0x90);
      if (0 < *(int32_t *)(stackIntegerValue_5c + 0xc)) {
        floatPointer13 = (float *)&globalData_0072351c;
        do {
          stackFloatValue_40 = stackFloatValue_28 * floatPointer13[-1] + stackFloatValue_24 * *floatPointer13 + stackFloatValue_20 * floatPointer13[1];
          stackFloatValue_3c = stackFloatValue_1c * floatPointer13[-1] + stackFloatValue_18 * *floatPointer13 + stackFloatValue_14 * floatPointer13[1];
          stackFloatValue_38 = stackFloatValue_10 * floatPointer13[-1] + stackFloatValue_c * *floatPointer13 + stackFloatValue_8 * floatPointer13[1];
          stackFloatValue_6c = stackFloatValue_3c + stackFloatValue_30;
          stackFloatValue_68 = stackFloatValue_38 + stackFloatValue_2c;
          if (stackFloatValue_68 < stackFloatValue_64) {
            floatValue11 = 2.24208e-44;
          }
          else {
            stackFloatValue_44 = 1.0 / stackFloatValue_68;
            stackFloatValue_4c = stackFloatValue_44 * (stackFloatValue_40 + stackFloatValue_34) * globalData_00bcab28 + _globalData_00bcab30;
            stackFloatValue_48 = globalData_00bcab2c * stackFloatValue_44 * stackFloatValue_6c + _globalData_00bcab34;
            if (stackFloatValue_48 <= globalData_00bcabdc) {
              floatValue11 = (float)(((uint32_t)(globalData_00bcabd8 < stackFloatValue_4c) << 1 |
                               (uint32_t)(stackFloatValue_48 < globalData_00bcabd4)) << 1 |
                              (uint32_t)(stackFloatValue_4c < globalData_00bcabd0));
            }
            else {
              floatValue11 = (float)(((globalData_00bcabd8 < stackFloatValue_4c | 2) << 1 |
                               (uint32_t)(stackFloatValue_48 < globalData_00bcabd4)) << 1 |
                              (uint32_t)(stackFloatValue_4c < globalData_00bcabd0));
            }
          }
          floatPointer13[-1] = stackFloatValue_40 + stackFloatValue_34;
          *floatPointer13 = stackFloatValue_6c;
          floatPointer13[1] = stackFloatValue_68;
          floatPointer13[2] = stackFloatValue_4c;
          floatPointer13[5] = floatValue11;
          floatPointer13[3] = stackFloatValue_48;
          floatPointer13[4] = stackFloatValue_44;
          if ((floatValue11 == 0.0) && (stackFloatValue_68 < stackFloatValue_74)) {
            stackFloatValue_74 = stackFloatValue_68;
          }
          integerValue19 = integerValue19 + 1;
          floatPointer13 = floatPointer13 + 7;
        } while (integerValue19 < *(int32_t *)(stackIntegerValue_5c + 0xc));
      }
      if (floatValue17 < stackFloatValue_64) {
        floatValue17 = *(float *)(stackIntegerValue_5c + 0x14);
        _stackFloatValue_70 = ((uint64_t)(((uint64_t)(stackFloatValue_6c) << 32) | ((uint64_t)(floatValue17) & 0xFFFFFFFFULL)));
        if (floatValue17 != 0.0) {
          while( true ) {
            unsignedPointer16 = (uint16_t *)((int32_t)floatValue17 + 0x1c);
            stackIntegerValue_60 = 0;
            if (*(uint16_t *)((int32_t)floatValue17 + 0xc) / 3 != 0) {
              do {
                unsignedValue12 = (uint32_t)*(uint16_t *)((int32_t)floatValue17 + 0x12);
                integerValue19 = *unsignedPointer16 + unsignedValue12;
                integerValue9 = unsignedPointer16[1] + unsignedValue12;
                integerValue14 = unsignedPointer16[2] + unsignedValue12;
                if (((((&globalData_00723530)[integerValue19 * 7] != 0 || (&globalData_00723530)[integerValue9 * 7] != 0) ||
                      (&globalData_00723530)[integerValue14 * 7] != 0) &&
                    (((&globalData_00723530)[integerValue14 * 7] &
                     (&globalData_00723530)[integerValue19 * 7] & (&globalData_00723530)[integerValue9 * 7]) == 0)) &&
                   (((float)(&globalData_00723520)[integerValue19 * 7] < stackFloatValue_74 ||
                    (((float)(&globalData_00723520)[integerValue9 * 7] < stackFloatValue_74 ||
                     ((float)(&globalData_00723520)[integerValue14 * 7] < stackFloatValue_74)))))) {
                  stackFloatPointer_8c = &stackFloatValue_74;
                  stackFloatValue_88 = stackFloatValue_64;
                  unsignedPointer18 = &globalData_00723518 + integerValue14 * 7;
                  unsignedPointer20 = stackArray_a8;
                  for (integerValue15 = 7; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
                    *unsignedPointer20 = *unsignedPointer18;
                    unsignedPointer18 = unsignedPointer18 + 1;
                    unsignedPointer20 = unsignedPointer20 + 1;
                  }
                  unsignedPointer18 = &globalData_00723518 + integerValue9 * 7;
                  unsignedPointer20 = stackArray_c4;
                  for (integerValue14 = 7; integerValue14 != 0; integerValue14 = integerValue14 + -1) {
                    *unsignedPointer20 = *unsignedPointer18;
                    unsignedPointer18 = unsignedPointer18 + 1;
                    unsignedPointer20 = unsignedPointer20 + 1;
                  }
                  unsignedPointer18 = &globalData_00723518 + integerValue19 * 7;
                  unsignedPointer20 = stackArray_e0;
                  for (integerValue9 = 7; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
                    *unsignedPointer20 = *unsignedPointer18;
                    unsignedPointer18 = unsignedPointer18 + 1;
                    unsignedPointer20 = unsignedPointer20 + 1;
                  }
                  Camera_SetFieldOfView();
                }
                stackIntegerValue_60 = stackIntegerValue_60 + 1;
                unsignedPointer16 = unsignedPointer16 + 3;
                floatValue17 = stackFloatValue_70;
              } while (stackIntegerValue_60 < (int32_t)(*(uint16_t *)((int32_t)stackFloatValue_70 + 0xc) / 3));
            }
            if (*(uint16_t *)((int32_t)floatValue17 + 0xe) == 0xffff) break;
            floatValue17 = (float)((int32_t)floatValue17 + 0x1c + (uint32_t)*(uint16_t *)((int32_t)floatValue17 + 0xe));
            _stackFloatValue_70 = ((uint64_t)(((uint64_t)(stackFloatValue_6c) << 32) | ((uint64_t)(floatValue17) & 0xFFFFFFFFULL)));
          }
        }
      }
      *(float *)(parameter2 + 8) = stackFloatValue_74;
      return;
    }
  }
  return;
}
