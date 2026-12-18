/*
 * Project I.G.I. (2000) - decompiled function 004A1570
 *
 * Name      : RigidDynCubeObj_NearZHandler
 * Module    : anim
 * Signature : void RigidDynCubeObj_NearZHandler(RigidDynCubeObj * obj, NearZArg * nearZArg)
 * Evidence  : CFG gate FAIL, structural score 0.333, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void RigidDynCubeObj_NearZHandler(RigidDynCubeObj * obj, NearZArg * nearZArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(nearZArg));
  float floatValue1;
  int32_t * ptrVal2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  uint32_t nearClipEvent;
  int32_t intValue7;
  int32_t intValue8;
  uint32_t * uintPtr9;
  float * floatPtr10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  float * floatPtr13;
  long double floatValue14;
  long double floatValue15;
  long double floatValue16;
  uint32_t stackBytes_10c [7];
  uint32_t stackBytes_f0 [7];
  uint32_t stackBytes_d4 [5];
  uint32_t stackUint_c0;
  float * stackFloatPtr_bc;
  float * stackFloatPtr_b8;
  float stackFloat_b4;
  float stackFloat_a0;
  float * stackFloatPtr_9c;
  int32_t stackInt_98;
  float stackFloat_94;
  float stackFloat_90;
  float stackFloat_8c;
  float stackFloat_88;
  uint32_t * stackUintPtr_84;
  uint32_t * stackUintPtr_80;
  float stackFloat_7c;
  uint32_t * stackUintPtr_78;
  float stackFloat_74;
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  uint32_t stackUint_64;
  float stackFloat_60;
  float afStack_5c [4];
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  int32_t stackInt_38;
  float stackFloat_34;
  uint32_t * stackUintPtr_30;
  uint32_t * stackUintPtr_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  stackFloat_60 = globalData_00bcadc0;
  if (((*(int32_t *)(object + 0xec) == 1) && (ptrVal2 = *(int32_t **)(object + 0x6c), ptrVal2 != (int32_t *)0x0)
      ) && (*ptrVal2 != 0)) {
    intValue7 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    intValue5 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    stackUintPtr_78 = (uint32_t *)(uintptr_t)(int64_t)((*(float *)(intValue5 + 0x34) * *(float *)(object + 0x80) +
                 *(float *)(object + 0x7c) * *(float *)(intValue5 + 0x30) +
                 *(float *)(object + 0x84) * *(float *)(intValue5 + 0x38)));
    stackFloat_74 = *(float *)(intValue5 + 0x38) * *(float *)(object + 0x90) +
                *(float *)(object + 0x88) * *(float *)(intValue5 + 0x30) +
                *(float *)(intValue5 + 0x34) * *(float *)(object + 0x8c);
    floatValue1 = *(float *)(object + 0x70) * *(float *)(intValue5 + 0x30) +
            *(float *)(intValue5 + 0x34) * *(float *)(object + 0x74) +
            *(float *)(intValue5 + 0x38) * *(float *)(object + 0x78) +
            (float)((long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08);
    floatValue4 = igi_pointer_float(stackUintPtr_78) +
            (float)((long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10);
    floatValue3 = stackFloat_74 + (float)((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18);
    stackFloat_88 = globalData_00bcaae0 * floatValue1 + globalData_00bcaae4 * floatValue4 + _globalData_00bcaae8 * floatValue3;
    stackUintPtr_84 = (uint32_t *)(uintptr_t)(int64_t)((_globalData_00bcaaec * floatValue1 + _globalData_00bcaaf0 * floatValue4 + _globalData_00bcaaf4 * floatValue3));
    stackUintPtr_80 = (uint32_t *)(uintptr_t)(int64_t)((globalData_00bcaaf8 * floatValue1 + globalData_00bcaafc * floatValue4 + globalData_00bcab00 * floatValue3));
    if (*(float *)(object + 0x98) <= *(float *)(object + 0x9c)) {
      floatValue1 = *(float *)(object + 0x9c);
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    if (floatValue1 <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else if (*(float *)(object + 0x98) <= *(float *)(object + 0x9c)) {
      floatValue1 = *(float *)(object + 0x9c);
    }
    else {
      floatValue1 = *(float *)(object + 0x98);
    }
    stackFloatPtr_b8 = (float *)(uintptr_t)(int64_t)((floatValue1 * *(float *)(intValue7 + 0x3c)));
    stackFloat_b4 = 0.0;
    stackFloatPtr_bc = &stackFloat_34;
    stackUint_c0 = 0x4a175a;
    stackFloatPtr_9c = stackFloatPtr_b8;
    stackFloat_34 = stackFloat_88;
    stackUintPtr_30 = stackUintPtr_84;
    stackUintPtr_2c = stackUintPtr_80;
    intValue5 = Mesh3D_Exclude((float *)(uintptr_t)((float *)0), (float)((float)0), (void *)(uintptr_t)((void *)0));
    if ((intValue5 == 0) &&
       (floatValue1 = igi_pointer_float(stackUintPtr_2c) - igi_pointer_float(stackFloatPtr_9c), floatValue1 <= *(float *)(arg + 8))) {
      if (*(int32_t *)(intValue7 + 0x20) == 0) {
        floatValue14 = (long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08;
        floatValue15 = (long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10;
        floatValue16 = (long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18;
        stackInt_98 = *(int32_t *)(intValue7 + 0x24);
        stackFloat_a0 = *(float *)(arg + 8);
        stackFloat_7c = (float)(floatValue14 * (long double)globalData_00bcaae0 +
                           floatValue15 * (long double)globalData_00bcaae4 + floatValue16 * (long double)_globalData_00bcaae8);
        stackUintPtr_78 = (uint32_t *)(uintptr_t)(int64_t)((float)(floatValue14 * (long double)_globalData_00bcaaec +
                            floatValue15 * (long double)_globalData_00bcaaf0 + floatValue16 * (long double)_globalData_00bcaaf4));
        stackFloat_74 = (float)(floatValue14 * (long double)globalData_00bcaaf8 +
                           floatValue15 * (long double)globalData_00bcaafc + floatValue16 * (long double)globalData_00bcab00);
        afStack_28[0] =
             _globalData_00bcaae8 * *(float *)(object + 0x88) +
             globalData_00bcaae0 * *(float *)(object + 0x70) + globalData_00bcaae4 * *(float *)(object + 0x7c);
        afStack_28[1] =
             globalData_00bcaae0 * *(float *)(object + 0x74) +
             _globalData_00bcaae8 * *(float *)(object + 0x8c) + globalData_00bcaae4 * *(float *)(object + 0x80);
        afStack_28[2] =
             globalData_00bcaae0 * *(float *)(object + 0x78) +
             _globalData_00bcaae8 * *(float *)(object + 0x90) + globalData_00bcaae4 * *(float *)(object + 0x84);
        afStack_28[3] =
             _globalData_00bcaaf4 * *(float *)(object + 0x88) +
             _globalData_00bcaaec * *(float *)(object + 0x70) + _globalData_00bcaaf0 * *(float *)(object + 0x7c)
        ;
        stackInt_4 = *(int32_t *)(object + 0x94) + 1 + globalData_00bcab04;
        stackFloat_18 = _globalData_00bcaaec * *(float *)(object + 0x74) +
                    _globalData_00bcaaf4 * *(float *)(object + 0x8c) +
                    _globalData_00bcaaf0 * *(float *)(object + 0x80);
        stackFloat_14 = _globalData_00bcaaec * *(float *)(object + 0x78) +
                    _globalData_00bcaaf4 * *(float *)(object + 0x90) +
                    _globalData_00bcaaf0 * *(float *)(object + 0x84);
        stackFloat_10 = globalData_00bcab00 * *(float *)(object + 0x88) +
                    globalData_00bcaaf8 * *(float *)(object + 0x70) +
                    globalData_00bcaafc * *(float *)(object + 0x7c);
        stackFloat_c = globalData_00bcaaf8 * *(float *)(object + 0x74) +
                   globalData_00bcab00 * *(float *)(object + 0x8c) +
                   globalData_00bcaafc * *(float *)(object + 0x80);
        stackFloat_8 = globalData_00bcaaf8 * *(float *)(object + 0x78) +
                   globalData_00bcab00 * *(float *)(object + 0x90) +
                   globalData_00bcaafc * *(float *)(object + 0x84);
        floatValue3 = afStack_28[0] * *(float *)(object + 0x98);
        floatPtr10 = afStack_28;
        floatPtr13 = afStack_5c;
        for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
          *floatPtr13 = *floatPtr10;
          floatPtr10 = floatPtr10 + 1;
          floatPtr13 = floatPtr13 + 1;
        }
        afStack_5c[1] = afStack_5c[1] * *(float *)(object + 0x9c);
        afStack_5c[2] = afStack_5c[2] * *(float *)(object + 0xa0);
        afStack_5c[3] = afStack_5c[3] * *(float *)(object + 0x98);
        stackFloat_4c = stackFloat_4c * *(float *)(object + 0x9c);
        stackFloat_48 = stackFloat_48 * *(float *)(object + 0xa0);
        stackFloat_44 = stackFloat_44 * *(float *)(object + 0x98);
        stackFloat_40 = stackFloat_40 * *(float *)(object + 0x9c);
        stackFloat_3c = stackFloat_3c * *(float *)(object + 0xa0);
        floatPtr10 = *(float **)(stackInt_98 + 0x10);
        stackFloatPtr_9c = (float *)0x0;
        if (0 < *(int32_t *)(stackInt_98 + 0xc)) {
          uintPtr9 = &globalData_007af200;
          do {
            stackFloat_88 = afStack_5c[1] * floatPtr10[1] + afStack_5c[2] * floatPtr10[2] + floatValue3 * *floatPtr10;
            stackUintPtr_84 = (uint32_t *)(uintptr_t)(int64_t)((stackFloat_4c * floatPtr10[1] + stackFloat_48 * floatPtr10[2] + afStack_5c[3] * *floatPtr10
                         ));
            stackUintPtr_80 = (uint32_t *)(uintptr_t)(int64_t)((stackFloat_40 * floatPtr10[1] + stackFloat_3c * floatPtr10[2] + stackFloat_44 * *floatPtr10));
            stackFloat_94 = stackFloat_88 + stackFloat_7c;
            stackFloat_90 = igi_pointer_float(stackUintPtr_84) + igi_pointer_float(stackUintPtr_78);
            stackFloat_8c = igi_pointer_float(stackUintPtr_80) + stackFloat_74;
            if (stackFloat_8c < stackFloat_60) {
              nearClipEvent = 0x10;
            }
            else {
              stackFloat_68 = 1.0 / stackFloat_8c;
              stackFloat_70 = stackFloat_68 * stackFloat_94 * globalData_00bcab28 + _globalData_00bcab30;
              stackFloat_6c = globalData_00bcab2c * stackFloat_68 * stackFloat_90 + _globalData_00bcab34;
              if (stackFloat_6c <= globalData_00bcabdc) {
                nearClipEvent = ((uint32_t)(globalData_00bcabd8 < stackFloat_70) << 1 | (uint32_t)(stackFloat_6c < globalData_00bcabd4))
                        << 1 | (uint32_t)(stackFloat_70 < globalData_00bcabd0);
              }
              else {
                nearClipEvent = ((globalData_00bcabd8 < stackFloat_70 | 2) << 1 | (uint32_t)(stackFloat_6c < globalData_00bcabd4)) <<
                        1 | (uint32_t)(stackFloat_70 < globalData_00bcabd0);
              }
            }
            uintPtr9[-6] = (uint32_t)stackFloat_94;
            *uintPtr9 = nearClipEvent;
            uintPtr9[-5] = (uint32_t)stackFloat_90;
            uintPtr9[-4] = (uint32_t)stackFloat_8c;
            uintPtr9[-3] = (uint32_t)stackFloat_70;
            uintPtr9[-2] = (uint32_t)stackFloat_6c;
            uintPtr9[-1] = (uint32_t)stackFloat_68;
            if ((nearClipEvent == 0) && (stackFloat_8c < stackFloat_a0)) {
              stackFloat_a0 = stackFloat_8c;
            }
            stackFloatPtr_9c = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_9c + 1));
            floatPtr10 = floatPtr10 + 8;
            uintPtr9 = uintPtr9 + 7;
          } while ((int32_t)stackFloatPtr_9c < *(int32_t *)(stackInt_98 + 0xc));
        }
        afStack_5c[0] = floatValue3;
        if ((floatValue1 < *(float *)(arg + 8)) &&
           (stackFloatPtr_9c = *(float **)(stackInt_98 + 0x14), stackFloatPtr_9c != (float *)0x0)) {
          while( true ) {
            floatPtr10 = stackFloatPtr_9c + 7;
            stackInt_98 = 0;
            if (*(uint16_t *)(stackFloatPtr_9c + 3) / 3 != 0) {
              do {
                nearClipEvent = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_9c + 0x12));
                intValue7 = *(uint16_t *)floatPtr10 + nearClipEvent;
                intValue5 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 2)) + nearClipEvent;
                intValue8 = *(uint16_t *)(floatPtr10 + 1) + nearClipEvent;
                stackUintPtr_78 = &globalData_007af1e8 + intValue5 * 7;
                if (((((&globalData_007af200)[intValue7 * 7] != 0 || (&globalData_007af200)[intValue5 * 7] != 0) ||
                      (&globalData_007af200)[intValue8 * 7] != 0) &&
                    (((&globalData_007af200)[intValue8 * 7] &
                     (&globalData_007af200)[intValue7 * 7] & (&globalData_007af200)[intValue5 * 7]) == 0)) &&
                   (((float)(&globalData_007af1f0)[intValue7 * 7] < stackFloat_a0 ||
                    (((float)(&globalData_007af1f0)[intValue5 * 7] < stackFloat_a0 ||
                     ((float)(&globalData_007af1f0)[intValue8 * 7] < stackFloat_a0)))))) {
                  stackFloatPtr_b8 = &stackFloat_a0;
                  stackFloat_b4 = stackFloat_60;
                  uintPtr11 = &globalData_007af1e8 + intValue8 * 7;
                  uintPtr12 = stackBytes_d4;
                  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
                    *uintPtr12 = *uintPtr11;
                    uintPtr11 = uintPtr11 + 1;
                    uintPtr12 = uintPtr12 + 1;
                  }
                  uintPtr11 = stackUintPtr_78;
                  uintPtr12 = stackBytes_f0;
                  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
                    *uintPtr12 = *uintPtr11;
                    uintPtr11 = uintPtr11 + 1;
                    uintPtr12 = uintPtr12 + 1;
                  }
                  uintPtr11 = &globalData_007af1e8 + intValue7 * 7;
                  uintPtr12 = stackBytes_10c;
                  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
                    *uintPtr12 = *uintPtr11;
                    uintPtr11 = uintPtr11 + 1;
                    uintPtr12 = uintPtr12 + 1;
                  }
                  Direct3DRender_ClipTriangleDepth();
                }
                stackInt_98 = stackInt_98 + 1;
                floatPtr10 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 6));
              } while (stackInt_98 < (int32_t)(*(uint16_t *)(stackFloatPtr_9c + 3) / 3));
            }
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_9c + 0xe)) == 0xffff) break;
            stackFloatPtr_9c = (float *)(uintptr_t)(int64_t)(((int32_t)stackFloatPtr_9c + *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)stackFloatPtr_9c + 0xe)) + 0x1c));
          }
        }
        *(float *)(arg + 8) = stackFloat_a0;
      }
      else if (*(int32_t *)(intValue7 + 0x20) == 3) {
        floatValue14 = (long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08;
        floatValue15 = (long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10;
        floatValue16 = (long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18;
        stackUint_64 = *(uint32_t *)(intValue7 + 0x24);
        stackFloat_a0 = *(float *)(arg + 8);
        stackFloat_7c = (float)(floatValue14 * (long double)globalData_00bcaae0 +
                           floatValue15 * (long double)globalData_00bcaae4 + floatValue16 * (long double)_globalData_00bcaae8);
        stackUintPtr_78 = (uint32_t *)(uintptr_t)(int64_t)((float)(floatValue14 * (long double)_globalData_00bcaaec +
                            floatValue15 * (long double)_globalData_00bcaaf0 + floatValue16 * (long double)_globalData_00bcaaf4));
        stackFloat_74 = (float)(floatValue14 * (long double)globalData_00bcaaf8 +
                           floatValue15 * (long double)globalData_00bcaafc + floatValue16 * (long double)globalData_00bcab00);
        afStack_5c[0] =
             _globalData_00bcaae8 * *(float *)(object + 0x88) +
             globalData_00bcaae0 * *(float *)(object + 0x70) + globalData_00bcaae4 * *(float *)(object + 0x7c);
        afStack_5c[1] =
             globalData_00bcaae0 * *(float *)(object + 0x74) +
             _globalData_00bcaae8 * *(float *)(object + 0x8c) + globalData_00bcaae4 * *(float *)(object + 0x80);
        afStack_5c[2] =
             globalData_00bcaae0 * *(float *)(object + 0x78) +
             _globalData_00bcaae8 * *(float *)(object + 0x90) + globalData_00bcaae4 * *(float *)(object + 0x84);
        afStack_5c[3] =
             _globalData_00bcaaf4 * *(float *)(object + 0x88) +
             _globalData_00bcaaec * *(float *)(object + 0x70) + _globalData_00bcaaf0 * *(float *)(object + 0x7c)
        ;
        floatPtr10 = *(float **)(stackUint_64 + 0x14);
        stackInt_98 = 0;
        stackInt_38 = *(int32_t *)(object + 0x94) + 1 + globalData_00bcab04;
        stackFloat_4c = _globalData_00bcaaec * *(float *)(object + 0x74) +
                    _globalData_00bcaaf4 * *(float *)(object + 0x8c) +
                    _globalData_00bcaaf0 * *(float *)(object + 0x80);
        stackFloat_48 = _globalData_00bcaaec * *(float *)(object + 0x78) +
                    _globalData_00bcaaf4 * *(float *)(object + 0x90) +
                    _globalData_00bcaaf0 * *(float *)(object + 0x84);
        stackFloat_44 = globalData_00bcab00 * *(float *)(object + 0x88) +
                    globalData_00bcaaf8 * *(float *)(object + 0x70) +
                    globalData_00bcaafc * *(float *)(object + 0x7c);
        stackFloat_40 = globalData_00bcaaf8 * *(float *)(object + 0x74) +
                    globalData_00bcab00 * *(float *)(object + 0x8c) +
                    globalData_00bcaafc * *(float *)(object + 0x80);
        stackFloat_3c = globalData_00bcaaf8 * *(float *)(object + 0x78) +
                    globalData_00bcab00 * *(float *)(object + 0x90) +
                    globalData_00bcaafc * *(float *)(object + 0x84);
        if (0 < *(int32_t *)(stackUint_64 + 0x10)) {
          uintPtr9 = &globalData_008ad080;
          do {
            stackFloat_88 = afStack_5c[0] * *floatPtr10 +
                        afStack_5c[1] * floatPtr10[1] + afStack_5c[2] * floatPtr10[2];
            stackUintPtr_84 = (uint32_t *)(uintptr_t)(int64_t)((afStack_5c[3] * *floatPtr10 + stackFloat_4c * floatPtr10[1] + stackFloat_48 * floatPtr10[2]
                         ));
            stackUintPtr_80 = (uint32_t *)(uintptr_t)(int64_t)((stackFloat_44 * *floatPtr10 + stackFloat_40 * floatPtr10[1] + stackFloat_3c * floatPtr10[2]));
            stackFloat_94 = stackFloat_88 + stackFloat_7c;
            stackFloat_90 = igi_pointer_float(stackUintPtr_84) + igi_pointer_float(stackUintPtr_78);
            stackFloat_8c = igi_pointer_float(stackUintPtr_80) + stackFloat_74;
            if (stackFloat_8c < stackFloat_60) {
              nearClipEvent = 0x10;
            }
            else {
              stackFloat_68 = 1.0 / stackFloat_8c;
              stackFloat_70 = stackFloat_68 * stackFloat_94 * globalData_00bcab28 + _globalData_00bcab30;
              stackFloat_6c = stackFloat_68 * stackFloat_90 * globalData_00bcab2c + _globalData_00bcab34;
              nearClipEvent = (((uint32_t)(globalData_00bcabdc < stackFloat_6c) * 2 | (uint32_t)(globalData_00bcabd8 < stackFloat_70)) <<
                       1 | (uint32_t)(stackFloat_6c < globalData_00bcabd4)) << 1 | (uint32_t)(stackFloat_70 < globalData_00bcabd0)
              ;
            }
            uintPtr9[-6] = (uint32_t)stackFloat_94;
            *uintPtr9 = nearClipEvent;
            uintPtr9[-5] = (uint32_t)stackFloat_90;
            uintPtr9[-4] = (uint32_t)stackFloat_8c;
            uintPtr9[-3] = (uint32_t)stackFloat_70;
            uintPtr9[-2] = (uint32_t)stackFloat_6c;
            uintPtr9[-1] = (uint32_t)stackFloat_68;
            if ((nearClipEvent == 0) && (stackFloat_8c < stackFloat_a0)) {
              stackFloat_a0 = stackFloat_8c;
            }
            stackInt_98 = stackInt_98 + 1;
            floatPtr10 = floatPtr10 + 10;
            uintPtr9 = uintPtr9 + 7;
          } while (stackInt_98 < *(int32_t *)(stackUint_64 + 0x10));
        }
        if ((floatValue1 < *(float *)(arg + 8)) &&
           (stackFloatPtr_9c = *(float **)(stackUint_64 + 0x1c), stackFloatPtr_9c != (float *)0x0)) {
          while( true ) {
            floatPtr10 = stackFloatPtr_9c + 8;
            stackInt_98 = 0;
            floatPtr13 = stackFloatPtr_9c;
            if (*(uint16_t *)(stackFloatPtr_9c + 3) / 3 != 0) {
              do {
                nearClipEvent = (uint32_t)*(uint16_t *)(floatPtr13 + 5);
                intValue7 = *(uint16_t *)floatPtr10 + nearClipEvent;
                intValue5 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 2)) + nearClipEvent;
                intValue8 = *(uint16_t *)(floatPtr10 + 1) + nearClipEvent;
                stackUintPtr_84 = &globalData_008ad068 + intValue5 * 7;
                stackUintPtr_80 = &globalData_008ad068 + intValue8 * 7;
                stackUint_64 = (&globalData_008ad080)[intValue7 * 7] | (&globalData_008ad080)[intValue5 * 7];
                if (((stackUint_64 != 0 || (&globalData_008ad080)[intValue8 * 7] != 0) &&
                    (((&globalData_008ad080)[intValue8 * 7] &
                     (&globalData_008ad080)[intValue7 * 7] & (&globalData_008ad080)[intValue5 * 7]) == 0)) &&
                   (((float)(&globalData_008ad070)[intValue7 * 7] < stackFloat_a0 ||
                    (((float)(&globalData_008ad070)[intValue5 * 7] < stackFloat_a0 ||
                     ((float)(&globalData_008ad070)[intValue8 * 7] < stackFloat_a0)))))) {
                  stackFloatPtr_b8 = &stackFloat_a0;
                  stackFloat_b4 = stackFloat_60;
                  uintPtr11 = stackUintPtr_80;
                  uintPtr12 = stackBytes_d4;
                  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
                    *uintPtr12 = *uintPtr11;
                    uintPtr11 = uintPtr11 + 1;
                    uintPtr12 = uintPtr12 + 1;
                  }
                  uintPtr11 = stackUintPtr_84;
                  uintPtr12 = stackBytes_f0;
                  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
                    *uintPtr12 = *uintPtr11;
                    uintPtr11 = uintPtr11 + 1;
                    uintPtr12 = uintPtr12 + 1;
                  }
                  uintPtr11 = &globalData_008ad068 + intValue7 * 7;
                  uintPtr12 = stackBytes_10c;
                  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
                    *uintPtr12 = *uintPtr11;
                    uintPtr11 = uintPtr11 + 1;
                    uintPtr12 = uintPtr12 + 1;
                  }
                  Direct3DRender_ClipTriangleDepth();
                  floatPtr13 = stackFloatPtr_9c;
                }
                stackInt_98 = stackInt_98 + 1;
                floatPtr10 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr10 + 6));
              } while (stackInt_98 < (int32_t)(*(uint16_t *)(floatPtr13 + 3) / 3));
            }
            if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr13 + 0xe)) == 0xffff) break;
            stackFloatPtr_9c = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr13 + *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)floatPtr13 + 0xe)) + 0x20));
          }
        }
        *(float *)(arg + 8) = stackFloat_a0;
      }
      if (((*(int32_t *)(object + 0xe8) != 0) &&
          (floatPtr10 = *(float **)(*(int32_t *)(object + 0xe8) + 8), *floatPtr10 != 0.0)) &&
         (floatPtr10 != (float *)0x0)) {
        do {
          ptrVal2 = (int32_t *)(uintptr_t)(int64_t)(*floatPtr10);
          if (ptrVal2 == (int32_t *)0x0) {
            nearClipEvent = 0;
          }
          else {
            nearClipEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = nearClipEvent;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          stackFloat_b4 = 6.808546e-39;
          nearClipEvent = QCube_GetNearClipEvent();
          if ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(floatPtr10 + 7)]) !=
              (CodePointer *)0x0) {
            stackFloat_b4 = (float)arg;
            stackFloatPtr_bc = (float *)0x4a2397;
            stackFloatPtr_b8 = floatPtr10;
            (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(nearClipEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(floatPtr10 + 7)]))();
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          floatPtr10 = (float *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (floatPtr10 != (float *)0x0);
        return;
      }
    }
  }
  return;

}
