/*
 * Project I.G.I. (2000) - decompiled function 0049BE10
 *
 * Name      : Direct3DRender_SplineNearZ
 * Module    : d3d
 * Signature : void Direct3DRender_SplineNearZ(ModelObj * modelObj, NearZQuery * nearZQuery)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_SplineNearZ(ModelObj * modelObj, NearZQuery * nearZQuery)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(modelObj));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(nearZQuery));
  uint32_t _stackF_70;
  int64_t longValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t entryOffset;
  float * floatPtr10;
  float floatValue11;
  uint32_t uintValue12;
  float * floatPtr13;
  int32_t intValue14;
  int32_t intValue15;
  uint16_t * uintPtr16;
  float floatValue17;
  uint32_t * uintPtr18;
  int32_t entryOffset2;
  uint32_t * uintPtr20;
  long double floatValue21;
  long double floatValue22;
  long double floatValue23;
  uint32_t stackBytes_e0 [7];
  uint32_t stackBytes_c4 [7];
  uint32_t stackBytes_a8 [5];
  uint32_t stackUint_94;
  float * stackFloatPtr_90;
  float * stackFloatPtr_8c;
  float stackFloat_88;
  float stackFloat_74;
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  float stackFloat_64;
  int32_t stackInt_60;
  int32_t stackInt_5c;
  float stackFloat_58;
  float stackFloat_54;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  stackFloat_64 = globalData_00bcadc0;
  if (*(int32_t **)(object + 0x6c) != (int32_t *)0x0) {
    floatPtr13 = *(float **)(object + 0x5a0);
    floatValue21 = (long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08;
    entryOffset2 = *(int32_t *)(*(int32_t *)(**(int32_t **)(object + 0x6c) + 0xc) + 0xc);
    if (floatPtr13 == (float *)0x0) {
      floatValue22 = (long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10;
      floatValue23 = (long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18;
      stackFloat_40 = (float)((long double)globalData_00bcaae0 * floatValue21 +
                         (long double)globalData_00bcaae4 * floatValue22 + (long double)_globalData_00bcaae8 * floatValue23);
      stackFloatPtr_8c = *(float **)(object + 0x44);
      stackFloat_3c = (float)((long double)_globalData_00bcaaec * floatValue21 +
                         (long double)_globalData_00bcaaf0 * floatValue22 + (long double)_globalData_00bcaaf4 * floatValue23);
      stackFloat_38 = (float)((long double)globalData_00bcaaf8 * floatValue21 +
                         (long double)globalData_00bcaafc * floatValue22 + (long double)globalData_00bcab00 * floatValue23);
    }
    else {
      floatValue17 = (float)floatValue21 + *floatPtr13;
      floatValue11 = (float)((long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10) + floatPtr13[1];
      floatValue2 = (float)((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18) + floatPtr13[2];
      stackFloat_40 = globalData_00bcaae0 * floatValue17 + globalData_00bcaae4 * floatValue11 + _globalData_00bcaae8 * floatValue2;
      stackFloat_3c = _globalData_00bcaaec * floatValue17 + _globalData_00bcaaf0 * floatValue11 + _globalData_00bcaaf4 * floatValue2;
      stackFloat_38 = globalData_00bcaaf8 * floatValue17 + globalData_00bcaafc * floatValue11 + globalData_00bcab00 * floatValue2;
      stackFloatPtr_8c = (float *)(uintptr_t)(int64_t)(floatPtr13[3]);
    }
    stackFloat_88 = 0.0;
    stackFloatPtr_90 = &stackFloat_58;
    stackUint_94 = 0x49bfc5;
    stackFloat_58 = stackFloat_40;
    stackFloat_54 = stackFloat_3c;
    stackFloat_50 = stackFloat_38;
    stackFloat_70 = igi_pointer_float(stackFloatPtr_8c);
    entryOffset = Mesh3D_Exclude((float *)(uintptr_t)((float *)0), (float)((float)0), (void *)(uintptr_t)((void *)0));
    if (((entryOffset == 0) && (floatValue17 = stackFloat_50 - stackFloat_70, floatValue17 <= *(float *)(quat + 8))) &&
       (*(int32_t *)(entryOffset2 + 0x20) == 0)) {
      stackFloat_74 = *(float *)(quat + 8);
      stackInt_5c = *(int32_t *)(entryOffset2 + 0x24);
      floatPtr13 = *(float **)(stackInt_5c + 0x10);
      floatValue11 = *(float *)(object + 0x100);
      if (*(char *)(object + 0x5b4) == '\0') {
        if (*(char *)(object + 0x5b5) == '\0') {
          floatValue2 = *(float *)(object + 0xfc);
        }
        else {
          floatValue2 = *(float *)(object + 0x100);
        }
        floatValue11 = (float)*(int32_t *)(object + 0x59c) * (1.0 / (floatValue11 - *(float *)(object + 0xfc)));
        if (*(char *)(object + 0x5b5) != '\0') {
          floatValue11 = -floatValue11;
        }
        stackInt_60 = 0;
        if (0 < *(int32_t *)(stackInt_5c + 0xc)) {
          floatPtr10 = (float *)&globalData_00723520;
          do {
            floatValue3 = (-floatValue2 + *floatPtr13) * floatValue11;
            longValue1 = (int64_t)ROUND(floatValue3);
            stackFloat_70 = (float)longValue1;
            stackFloat_6c = (float)((uint64_t)longValue1 >> 0x20);
            if (stackFloat_70 == (float)*(int32_t *)(object + 0x59c)) {
              stackFloat_70 = (float)((int32_t)stackFloat_70 + -1);
            }
            floatValue3 = floatValue3 - (float)(int32_t)stackFloat_70;
            if (0.0 <= floatValue3) {
              if (1.0 < floatValue3) {
                floatValue3 = 1.0;
              }
            }
            else {
              floatValue3 = 0.0;
            }
            entryOffset2 = object + (int32_t)stackFloat_70 * 0x28;
            entryOffset = object + (int32_t)stackFloat_70 * 0xc;
            floatValue4 = *(float *)(uintptr_t)(int64_t)((object + 0x204 + (int32_t)stackFloat_70 * 0x28)) * floatPtr13[1] +
                    *(float *)(uintptr_t)(int64_t)((object + 0x208 + (int32_t)stackFloat_70 * 0x28)) * floatPtr13[2] +
                    *(float *)(entryOffset + 0x104);
            stackFloat_48 = *(float *)(entryOffset2 + 0x210) * floatPtr13[1] +
                        *(float *)(entryOffset2 + 0x214) * floatPtr13[2] +
                        *(float *)(uintptr_t)(int64_t)((object + ((int32_t)stackFloat_70 * 3 + 0x42) * 4));
            stackFloat_44 = *(float *)(entryOffset2 + 0x21c) * floatPtr13[1] +
                        *(float *)(entryOffset2 + 0x220) * floatPtr13[2] + *(float *)(entryOffset + 0x10c);
            stackInt_60 = stackInt_60 + 1;
            stackFloat_3c = *(float *)(entryOffset2 + 0x238) * floatPtr13[1] +
                        *(float *)(entryOffset2 + 0x23c) * floatPtr13[2] +
                        *(float *)(uintptr_t)(int64_t)((object + ((int32_t)stackFloat_70 * 3 + 0x45) * 4));
            stackFloat_38 = *(float *)(entryOffset2 + 0x244) * floatPtr13[1] +
                        *(float *)(entryOffset2 + 0x248) * floatPtr13[2] + *(float *)(entryOffset + 0x118);
            floatPtr10[-2] = ((*(float *)(entryOffset2 + 0x22c) * floatPtr13[1] +
                            *(float *)(entryOffset2 + 0x230) * floatPtr13[2] + *(float *)(entryOffset + 0x110)) -
                          floatValue4) * floatValue3 + floatValue4;
            floatPtr10[-1] = (stackFloat_3c - stackFloat_48) * floatValue3 + stackFloat_48;
            *floatPtr10 = (stackFloat_38 - stackFloat_44) * floatValue3 + stackFloat_44;
            floatPtr13 = floatPtr13 + 8;
            floatPtr10 = floatPtr10 + 7;
          } while (stackInt_60 < *(int32_t *)(stackInt_5c + 0xc));
        }
      }
      else {
        floatValue2 = *(float *)(object + 0xfc);
        entryOffset2 = 0;
        floatPtr10 = (float *)&globalData_00723518;
        if (0 < *(int32_t *)(stackInt_5c + 0xc)) {
          do {
            floatValue8 = *floatPtr13 - (floatValue11 + floatValue2) * 0.5;
            floatValue3 = floatPtr13[1];
            floatValue4 = floatPtr13[2];
            entryOffset2 = entryOffset2 + 1;
            floatPtr13 = floatPtr13 + 8;
            stackFloat_40 = floatValue3 * *(float *)(object + 0x74) +
                        floatValue8 * *(float *)(object + 0x70) + floatValue4 * *(float *)(object + 0x78);
            stackFloat_3c = floatValue3 * *(float *)(object + 0x80) +
                        floatValue8 * *(float *)(object + 0x7c) + floatValue4 * *(float *)(object + 0x84);
            floatValue5 = *(float *)(object + 0x90);
            floatValue6 = *(float *)(object + 0x88);
            floatValue7 = *(float *)(object + 0x8c);
            *floatPtr10 = stackFloat_40;
            stackFloat_38 = floatValue3 * floatValue7 + floatValue8 * floatValue6 + floatValue4 * floatValue5;
            floatPtr10[1] = stackFloat_3c;
            floatPtr10[2] = stackFloat_38;
            floatPtr10 = floatPtr10 + 7;
          } while (entryOffset2 < *(int32_t *)(stackInt_5c + 0xc));
        }
      }
      floatValue21 = (long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08;
      floatValue22 = (long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10;
      floatValue23 = (long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18;
      stackFloat_34 = (float)(floatValue21 * (long double)globalData_00bcaae0 +
                         floatValue22 * (long double)globalData_00bcaae4 + floatValue23 * (long double)_globalData_00bcaae8);
      stackFloat_30 = (float)(floatValue21 * (long double)_globalData_00bcaaec +
                         floatValue22 * (long double)_globalData_00bcaaf0 + floatValue23 * (long double)_globalData_00bcaaf4);
      stackFloat_2c = (float)(floatValue21 * (long double)globalData_00bcaaf8 +
                         floatValue22 * (long double)globalData_00bcaafc + floatValue23 * (long double)globalData_00bcab00);
      stackFloat_28 = globalData_00bcaae4 * *(float *)(object + 0x7c) +
                  globalData_00bcaae0 * *(float *)(object + 0x70) +
                  _globalData_00bcaae8 * *(float *)(object + 0x88);
      stackFloat_24 = globalData_00bcaae4 * *(float *)(object + 0x80) +
                  globalData_00bcaae0 * *(float *)(object + 0x74) +
                  _globalData_00bcaae8 * *(float *)(object + 0x8c);
      stackFloat_20 = globalData_00bcaae4 * *(float *)(object + 0x84) +
                  globalData_00bcaae0 * *(float *)(object + 0x78) +
                  _globalData_00bcaae8 * *(float *)(object + 0x90);
      stackFloat_1c = _globalData_00bcaaf0 * *(float *)(object + 0x7c) +
                  _globalData_00bcaaec * *(float *)(object + 0x70) +
                  _globalData_00bcaaf4 * *(float *)(object + 0x88);
      entryOffset2 = 0;
      stackFloat_18 = _globalData_00bcaaf0 * *(float *)(object + 0x80) +
                  _globalData_00bcaaec * *(float *)(object + 0x74) +
                  _globalData_00bcaaf4 * *(float *)(object + 0x8c);
      stackInt_4 = *(int32_t *)(object + 0x94) + 1 + globalData_00bcab04;
      stackFloat_14 = _globalData_00bcaaf0 * *(float *)(object + 0x84) +
                  _globalData_00bcaaec * *(float *)(object + 0x78) +
                  _globalData_00bcaaf4 * *(float *)(object + 0x90);
      stackFloat_10 = globalData_00bcaafc * *(float *)(object + 0x7c) +
                  globalData_00bcaaf8 * *(float *)(object + 0x70) +
                  globalData_00bcab00 * *(float *)(object + 0x88);
      stackFloat_c = globalData_00bcaafc * *(float *)(object + 0x80) +
                 globalData_00bcaaf8 * *(float *)(object + 0x74) +
                 globalData_00bcab00 * *(float *)(object + 0x8c);
      stackFloat_8 = globalData_00bcaafc * *(float *)(object + 0x84) +
                 globalData_00bcaaf8 * *(float *)(object + 0x78) +
                 globalData_00bcab00 * *(float *)(object + 0x90);
      if (0 < *(int32_t *)(stackInt_5c + 0xc)) {
        floatPtr13 = (float *)&globalData_0072351c;
        do {
          stackFloat_40 = stackFloat_28 * floatPtr13[-1] + stackFloat_24 * *floatPtr13 + stackFloat_20 * floatPtr13[1];
          stackFloat_3c = stackFloat_1c * floatPtr13[-1] + stackFloat_18 * *floatPtr13 + stackFloat_14 * floatPtr13[1];
          stackFloat_38 = stackFloat_10 * floatPtr13[-1] + stackFloat_c * *floatPtr13 + stackFloat_8 * floatPtr13[1];
          stackFloat_6c = stackFloat_3c + stackFloat_30;
          stackFloat_68 = stackFloat_38 + stackFloat_2c;
          if (stackFloat_68 < stackFloat_64) {
            floatValue11 = 2.24208e-44;
          }
          else {
            stackFloat_44 = 1.0 / stackFloat_68;
            stackFloat_4c = stackFloat_44 * (stackFloat_40 + stackFloat_34) * globalData_00bcab28 + _globalData_00bcab30;
            stackFloat_48 = globalData_00bcab2c * stackFloat_44 * stackFloat_6c + _globalData_00bcab34;
            if (stackFloat_48 <= globalData_00bcabdc) {
              floatValue11 = (float)(((uint32_t)(globalData_00bcabd8 < stackFloat_4c) << 1 |
                               (uint32_t)(stackFloat_48 < globalData_00bcabd4)) << 1 |
                              (uint32_t)(stackFloat_4c < globalData_00bcabd0));
            }
            else {
              floatValue11 = (float)(((globalData_00bcabd8 < stackFloat_4c | 2) << 1 |
                               (uint32_t)(stackFloat_48 < globalData_00bcabd4)) << 1 |
                              (uint32_t)(stackFloat_4c < globalData_00bcabd0));
            }
          }
          floatPtr13[-1] = stackFloat_40 + stackFloat_34;
          *floatPtr13 = stackFloat_6c;
          floatPtr13[1] = stackFloat_68;
          floatPtr13[2] = stackFloat_4c;
          floatPtr13[5] = floatValue11;
          floatPtr13[3] = stackFloat_48;
          floatPtr13[4] = stackFloat_44;
          if ((floatValue11 == 0.0) && (stackFloat_68 < stackFloat_74)) {
            stackFloat_74 = stackFloat_68;
          }
          entryOffset2 = entryOffset2 + 1;
          floatPtr13 = floatPtr13 + 7;
        } while (entryOffset2 < *(int32_t *)(stackInt_5c + 0xc));
      }
      if (floatValue17 < stackFloat_64) {
        floatValue17 = *(float *)(stackInt_5c + 0x14);
        _stackF_70 = ((uint64_t)(((uint64_t)(stackFloat_6c) << 32) | ((uint64_t)(floatValue17) & 0xFFFFFFFFULL)));
        if (floatValue17 != 0.0) {
          while( true ) {
            uintPtr16 = (uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatValue17 + 0x1c));
            stackInt_60 = 0;
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatValue17 + 0xc)) / 3 != 0) {
              do {
                uintValue12 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatValue17 + 0x12));
                entryOffset2 = *uintPtr16 + uintValue12;
                entryOffset = uintPtr16[1] + uintValue12;
                intValue14 = uintPtr16[2] + uintValue12;
                if (((((&globalData_00723530)[entryOffset2 * 7] != 0 || (&globalData_00723530)[entryOffset * 7] != 0) ||
                      (&globalData_00723530)[intValue14 * 7] != 0) &&
                    (((&globalData_00723530)[intValue14 * 7] &
                     (&globalData_00723530)[entryOffset2 * 7] & (&globalData_00723530)[entryOffset * 7]) == 0)) &&
                   (((float)(&globalData_00723520)[entryOffset2 * 7] < stackFloat_74 ||
                    (((float)(&globalData_00723520)[entryOffset * 7] < stackFloat_74 ||
                     ((float)(&globalData_00723520)[intValue14 * 7] < stackFloat_74)))))) {
                  stackFloatPtr_8c = &stackFloat_74;
                  stackFloat_88 = stackFloat_64;
                  uintPtr18 = &globalData_00723518 + intValue14 * 7;
                  uintPtr20 = stackBytes_a8;
                  for (intValue15 = 7; intValue15 != 0; intValue15 = intValue15 + -1) {
                    *uintPtr20 = *uintPtr18;
                    uintPtr18 = uintPtr18 + 1;
                    uintPtr20 = uintPtr20 + 1;
                  }
                  uintPtr18 = &globalData_00723518 + entryOffset * 7;
                  uintPtr20 = stackBytes_c4;
                  for (intValue14 = 7; intValue14 != 0; intValue14 = intValue14 + -1) {
                    *uintPtr20 = *uintPtr18;
                    uintPtr18 = uintPtr18 + 1;
                    uintPtr20 = uintPtr20 + 1;
                  }
                  uintPtr18 = &globalData_00723518 + entryOffset2 * 7;
                  uintPtr20 = stackBytes_e0;
                  for (entryOffset = 7; entryOffset != 0; entryOffset = entryOffset + -1) {
                    *uintPtr20 = *uintPtr18;
                    uintPtr18 = uintPtr18 + 1;
                    uintPtr20 = uintPtr20 + 1;
                  }
                  Direct3DRender_ClipTriangleDepth();
                }
                stackInt_60 = stackInt_60 + 1;
                uintPtr16 = uintPtr16 + 3;
                floatValue17 = stackFloat_70;
              } while (stackInt_60 < (int32_t)(*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloat_70 + 0xc)) / 3));
            }
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatValue17 + 0xe)) == 0xffff) break;
            floatValue17 = (float)((int32_t)floatValue17 + 0x1c + (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatValue17 + 0xe)));
            _stackF_70 = ((uint64_t)(((uint64_t)(stackFloat_6c) << 32) | ((uint64_t)(floatValue17) & 0xFFFFFFFFULL)));
          }
        }
      }
      *(float *)(quat + 8) = stackFloat_74;
      return;
    }
  }
  return;

}
