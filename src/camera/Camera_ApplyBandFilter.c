/*
 * Project I.G.I. (2000) - decompiled function 004A1570
 *
 * Name      : Camera_ApplyBandFilter
 * Module    : camera
 * Signature : void Camera_ApplyBandFilter(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 0.333, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Camera_ApplyBandFilter(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  float *floatPointer10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  float *floatPointer13;
  long double floatValue14;
  long double floatValue15;
  long double floatValue16;
  uint32_t stackArray_10c [7];
  uint32_t stackArray_f0 [7];
  uint32_t stackArray_d4 [5];
  uint32_t stackUnsignedValue_c0;
  float *stackFloatPointer_bc;
  float *stackFloatPointer_b8;
  float stackFloatValue_b4;
  float stackFloatValue_a0;
  float *stackFloatPointer_9c;
  int32_t stackIntegerValue_98;
  float stackFloatValue_94;
  float stackFloatValue_90;
  float stackFloatValue_8c;
  float stackFloatValue_88;
  uint32_t *stackUnsignedPointer_84;
  uint32_t *stackUnsignedPointer_80;
  float stackFloatValue_7c;
  uint32_t *stackUnsignedPointer_78;
  float stackFloatValue_74;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  uint32_t stackUnsignedValue_64;
  float stackFloatValue_60;
  float afStack_5c [4];
  float stackFloatValue_4c;
  float stackFloatValue_48;
  float stackFloatValue_44;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  int32_t stackIntegerValue_38;
  float stackFloatValue_34;
  uint32_t *stackUnsignedPointer_30;
  uint32_t *stackUnsignedPointer_2c;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  stackFloatValue_60 = globalData_00bcadc0;
  if (((*(int32_t *)(parameter1 + 0xec) == 1) && (pointerValue2 = *(int32_t **)(parameter1 + 0x6c), pointerValue2 != (int32_t *)0x0)
      ) && (*pointerValue2 != 0)) {
    integerValue7 = *(int32_t *)(*(int32_t *)(*pointerValue2 + 0xc) + 0xc);
    integerValue5 = *(int32_t *)(*(int32_t *)(*pointerValue2 + 0xc) + 0xc);
    stackUnsignedPointer_78 = (uint32_t *)
                 (*(float *)(integerValue5 + 0x34) * *(float *)(parameter1 + 0x80) +
                 *(float *)(parameter1 + 0x7c) * *(float *)(integerValue5 + 0x30) +
                 *(float *)(parameter1 + 0x84) * *(float *)(integerValue5 + 0x38));
    stackFloatValue_74 = *(float *)(integerValue5 + 0x38) * *(float *)(parameter1 + 0x90) +
                *(float *)(parameter1 + 0x88) * *(float *)(integerValue5 + 0x30) +
                *(float *)(integerValue5 + 0x34) * *(float *)(parameter1 + 0x8c);
    floatValue1 = *(float *)(parameter1 + 0x70) * *(float *)(integerValue5 + 0x30) +
            *(float *)(integerValue5 + 0x34) * *(float *)(parameter1 + 0x74) +
            *(float *)(integerValue5 + 0x38) * *(float *)(parameter1 + 0x78) +
            (float)((long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08);
    floatValue4 = (float)stackUnsignedPointer_78 +
            (float)((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10);
    floatValue3 = stackFloatValue_74 + (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18);
    stackFloatValue_88 = globalData_00bcaae0 * floatValue1 + globalData_00bcaae4 * floatValue4 + _globalData_00bcaae8 * floatValue3;
    stackUnsignedPointer_84 = (uint32_t *)
                 (_globalData_00bcaaec * floatValue1 + _globalData_00bcaaf0 * floatValue4 + _globalData_00bcaaf4 * floatValue3);
    stackUnsignedPointer_80 = (uint32_t *)(globalData_00bcaaf8 * floatValue1 + globalData_00bcaafc * floatValue4 + globalData_00bcab00 * floatValue3);
    if (*(float *)(parameter1 + 0x98) <= *(float *)(parameter1 + 0x9c)) {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    if (floatValue1 <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else if (*(float *)(parameter1 + 0x98) <= *(float *)(parameter1 + 0x9c)) {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    stackFloatPointer_b8 = (float *)(floatValue1 * *(float *)(integerValue7 + 0x3c));
    stackFloatValue_b4 = 0.0;
    stackFloatPointer_bc = &stackFloatValue_34;
    stackUnsignedValue_c0 = 0x4a175a;
    stackFloatPointer_9c = stackFloatPointer_b8;
    stackFloatValue_34 = stackFloatValue_88;
    stackUnsignedPointer_30 = stackUnsignedPointer_84;
    stackUnsignedPointer_2c = stackUnsignedPointer_80;
    integerValue5 = Render_DrawBoneMesh();
    if ((integerValue5 == 0) &&
       (floatValue1 = (float)stackUnsignedPointer_2c - (float)stackFloatPointer_9c, floatValue1 <= *(float *)(parameter2 + 8))) {
      if (*(int32_t *)(integerValue7 + 0x20) == 0) {
        floatValue14 = (long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08;
        floatValue15 = (long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10;
        floatValue16 = (long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18;
        stackIntegerValue_98 = *(int32_t *)(integerValue7 + 0x24);
        stackFloatValue_a0 = *(float *)(parameter2 + 8);
        stackFloatValue_7c = (float)(floatValue14 * (long double)globalData_00bcaae0 +
                           floatValue15 * (long double)globalData_00bcaae4 + floatValue16 * (long double)_globalData_00bcaae8);
        stackUnsignedPointer_78 = (uint32_t *)
                     (float)(floatValue14 * (long double)_globalData_00bcaaec +
                            floatValue15 * (long double)_globalData_00bcaaf0 + floatValue16 * (long double)_globalData_00bcaaf4);
        stackFloatValue_74 = (float)(floatValue14 * (long double)globalData_00bcaaf8 +
                           floatValue15 * (long double)globalData_00bcaafc + floatValue16 * (long double)globalData_00bcab00);
        afStack_28[0] =
             _globalData_00bcaae8 * *(float *)(parameter1 + 0x88) +
             globalData_00bcaae0 * *(float *)(parameter1 + 0x70) + globalData_00bcaae4 * *(float *)(parameter1 + 0x7c);
        afStack_28[1] =
             globalData_00bcaae0 * *(float *)(parameter1 + 0x74) +
             _globalData_00bcaae8 * *(float *)(parameter1 + 0x8c) + globalData_00bcaae4 * *(float *)(parameter1 + 0x80);
        afStack_28[2] =
             globalData_00bcaae0 * *(float *)(parameter1 + 0x78) +
             _globalData_00bcaae8 * *(float *)(parameter1 + 0x90) + globalData_00bcaae4 * *(float *)(parameter1 + 0x84);
        afStack_28[3] =
             _globalData_00bcaaf4 * *(float *)(parameter1 + 0x88) +
             _globalData_00bcaaec * *(float *)(parameter1 + 0x70) + _globalData_00bcaaf0 * *(float *)(parameter1 + 0x7c)
        ;
        stackIntegerValue_4 = *(int32_t *)(parameter1 + 0x94) + 1 + globalData_00bcab04;
        stackFloatValue_18 = _globalData_00bcaaec * *(float *)(parameter1 + 0x74) +
                    _globalData_00bcaaf4 * *(float *)(parameter1 + 0x8c) +
                    _globalData_00bcaaf0 * *(float *)(parameter1 + 0x80);
        stackFloatValue_14 = _globalData_00bcaaec * *(float *)(parameter1 + 0x78) +
                    _globalData_00bcaaf4 * *(float *)(parameter1 + 0x90) +
                    _globalData_00bcaaf0 * *(float *)(parameter1 + 0x84);
        stackFloatValue_10 = globalData_00bcab00 * *(float *)(parameter1 + 0x88) +
                    globalData_00bcaaf8 * *(float *)(parameter1 + 0x70) +
                    globalData_00bcaafc * *(float *)(parameter1 + 0x7c);
        stackFloatValue_c = globalData_00bcaaf8 * *(float *)(parameter1 + 0x74) +
                   globalData_00bcab00 * *(float *)(parameter1 + 0x8c) +
                   globalData_00bcaafc * *(float *)(parameter1 + 0x80);
        stackFloatValue_8 = globalData_00bcaaf8 * *(float *)(parameter1 + 0x78) +
                   globalData_00bcab00 * *(float *)(parameter1 + 0x90) +
                   globalData_00bcaafc * *(float *)(parameter1 + 0x84);
        floatValue3 = afStack_28[0] * *(float *)(parameter1 + 0x98);
        floatPointer10 = afStack_28;
        floatPointer13 = afStack_5c;
        for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
          *floatPointer13 = *floatPointer10;
          floatPointer10 = floatPointer10 + 1;
          floatPointer13 = floatPointer13 + 1;
        }
        afStack_5c[1] = afStack_5c[1] * *(float *)(parameter1 + 0x9c);
        afStack_5c[2] = afStack_5c[2] * *(float *)(parameter1 + 0xa0);
        afStack_5c[3] = afStack_5c[3] * *(float *)(parameter1 + 0x98);
        stackFloatValue_4c = stackFloatValue_4c * *(float *)(parameter1 + 0x9c);
        stackFloatValue_48 = stackFloatValue_48 * *(float *)(parameter1 + 0xa0);
        stackFloatValue_44 = stackFloatValue_44 * *(float *)(parameter1 + 0x98);
        stackFloatValue_40 = stackFloatValue_40 * *(float *)(parameter1 + 0x9c);
        stackFloatValue_3c = stackFloatValue_3c * *(float *)(parameter1 + 0xa0);
        floatPointer10 = *(float **)(stackIntegerValue_98 + 0x10);
        stackFloatPointer_9c = (float *)0x0;
        if (0 < *(int32_t *)(stackIntegerValue_98 + 0xc)) {
          unsignedPointer9 = &globalData_007af200;
          do {
            stackFloatValue_88 = afStack_5c[1] * floatPointer10[1] + afStack_5c[2] * floatPointer10[2] + floatValue3 * *floatPointer10;
            stackUnsignedPointer_84 = (uint32_t *)
                         (stackFloatValue_4c * floatPointer10[1] + stackFloatValue_48 * floatPointer10[2] + afStack_5c[3] * *floatPointer10
                         );
            stackUnsignedPointer_80 = (uint32_t *)
                         (stackFloatValue_40 * floatPointer10[1] + stackFloatValue_3c * floatPointer10[2] + stackFloatValue_44 * *floatPointer10);
            stackFloatValue_94 = stackFloatValue_88 + stackFloatValue_7c;
            stackFloatValue_90 = (float)stackUnsignedPointer_84 + (float)stackUnsignedPointer_78;
            stackFloatValue_8c = (float)stackUnsignedPointer_80 + stackFloatValue_74;
            if (stackFloatValue_8c < stackFloatValue_60) {
              unsignedValue6 = 0x10;
            }
            else {
              stackFloatValue_68 = 1.0 / stackFloatValue_8c;
              stackFloatValue_70 = stackFloatValue_68 * stackFloatValue_94 * globalData_00bcab28 + _globalData_00bcab30;
              stackFloatValue_6c = globalData_00bcab2c * stackFloatValue_68 * stackFloatValue_90 + _globalData_00bcab34;
              if (stackFloatValue_6c <= globalData_00bcabdc) {
                unsignedValue6 = ((uint32_t)(globalData_00bcabd8 < stackFloatValue_70) << 1 | (uint32_t)(stackFloatValue_6c < globalData_00bcabd4))
                        << 1 | (uint32_t)(stackFloatValue_70 < globalData_00bcabd0);
              }
              else {
                unsignedValue6 = ((globalData_00bcabd8 < stackFloatValue_70 | 2) << 1 | (uint32_t)(stackFloatValue_6c < globalData_00bcabd4)) <<
                        1 | (uint32_t)(stackFloatValue_70 < globalData_00bcabd0);
              }
            }
            unsignedPointer9[-6] = (uint32_t)stackFloatValue_94;
            *unsignedPointer9 = unsignedValue6;
            unsignedPointer9[-5] = (uint32_t)stackFloatValue_90;
            unsignedPointer9[-4] = (uint32_t)stackFloatValue_8c;
            unsignedPointer9[-3] = (uint32_t)stackFloatValue_70;
            unsignedPointer9[-2] = (uint32_t)stackFloatValue_6c;
            unsignedPointer9[-1] = (uint32_t)stackFloatValue_68;
            if ((unsignedValue6 == 0) && (stackFloatValue_8c < stackFloatValue_a0)) {
              stackFloatValue_a0 = stackFloatValue_8c;
            }
            stackFloatPointer_9c = (float *)((int32_t)stackFloatPointer_9c + 1);
            floatPointer10 = floatPointer10 + 8;
            unsignedPointer9 = unsignedPointer9 + 7;
          } while ((int32_t)stackFloatPointer_9c < *(int32_t *)(stackIntegerValue_98 + 0xc));
        }
        afStack_5c[0] = floatValue3;
        if ((floatValue1 < *(float *)(parameter2 + 8)) &&
           (stackFloatPointer_9c = *(float **)(stackIntegerValue_98 + 0x14), stackFloatPointer_9c != (float *)0x0)) {
          while( true ) {
            floatPointer10 = stackFloatPointer_9c + 7;
            stackIntegerValue_98 = 0;
            if (*(uint16_t *)(stackFloatPointer_9c + 3) / 3 != 0) {
              do {
                unsignedValue6 = (uint32_t)*(uint16_t *)((int32_t)stackFloatPointer_9c + 0x12);
                integerValue7 = *(uint16_t *)floatPointer10 + unsignedValue6;
                integerValue5 = *(uint16_t *)((int32_t)floatPointer10 + 2) + unsignedValue6;
                integerValue8 = *(uint16_t *)(floatPointer10 + 1) + unsignedValue6;
                stackUnsignedPointer_78 = &globalData_007af1e8 + integerValue5 * 7;
                if (((((&globalData_007af200)[integerValue7 * 7] != 0 || (&globalData_007af200)[integerValue5 * 7] != 0) ||
                      (&globalData_007af200)[integerValue8 * 7] != 0) &&
                    (((&globalData_007af200)[integerValue8 * 7] &
                     (&globalData_007af200)[integerValue7 * 7] & (&globalData_007af200)[integerValue5 * 7]) == 0)) &&
                   (((float)(&globalData_007af1f0)[integerValue7 * 7] < stackFloatValue_a0 ||
                    (((float)(&globalData_007af1f0)[integerValue5 * 7] < stackFloatValue_a0 ||
                     ((float)(&globalData_007af1f0)[integerValue8 * 7] < stackFloatValue_a0)))))) {
                  stackFloatPointer_b8 = &stackFloatValue_a0;
                  stackFloatValue_b4 = stackFloatValue_60;
                  unsignedPointer11 = &globalData_007af1e8 + integerValue8 * 7;
                  unsignedPointer12 = stackArray_d4;
                  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
                    *unsignedPointer12 = *unsignedPointer11;
                    unsignedPointer11 = unsignedPointer11 + 1;
                    unsignedPointer12 = unsignedPointer12 + 1;
                  }
                  unsignedPointer11 = stackUnsignedPointer_78;
                  unsignedPointer12 = stackArray_f0;
                  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
                    *unsignedPointer12 = *unsignedPointer11;
                    unsignedPointer11 = unsignedPointer11 + 1;
                    unsignedPointer12 = unsignedPointer12 + 1;
                  }
                  unsignedPointer11 = &globalData_007af1e8 + integerValue7 * 7;
                  unsignedPointer12 = stackArray_10c;
                  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
                    *unsignedPointer12 = *unsignedPointer11;
                    unsignedPointer11 = unsignedPointer11 + 1;
                    unsignedPointer12 = unsignedPointer12 + 1;
                  }
                  Camera_SetFieldOfView();
                }
                stackIntegerValue_98 = stackIntegerValue_98 + 1;
                floatPointer10 = (float *)((int32_t)floatPointer10 + 6);
              } while (stackIntegerValue_98 < (int32_t)(*(uint16_t *)(stackFloatPointer_9c + 3) / 3));
            }
            if (*(uint16_t *)((int32_t)stackFloatPointer_9c + 0xe) == 0xffff) break;
            stackFloatPointer_9c = (float *)((int32_t)stackFloatPointer_9c + *(uint16_t *)((int32_t)stackFloatPointer_9c + 0xe) + 0x1c);
          }
        }
        *(float *)(parameter2 + 8) = stackFloatValue_a0;
      }
      else if (*(int32_t *)(integerValue7 + 0x20) == 3) {
        floatValue14 = (long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08;
        floatValue15 = (long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10;
        floatValue16 = (long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18;
        stackUnsignedValue_64 = *(uint32_t *)(integerValue7 + 0x24);
        stackFloatValue_a0 = *(float *)(parameter2 + 8);
        stackFloatValue_7c = (float)(floatValue14 * (long double)globalData_00bcaae0 +
                           floatValue15 * (long double)globalData_00bcaae4 + floatValue16 * (long double)_globalData_00bcaae8);
        stackUnsignedPointer_78 = (uint32_t *)
                     (float)(floatValue14 * (long double)_globalData_00bcaaec +
                            floatValue15 * (long double)_globalData_00bcaaf0 + floatValue16 * (long double)_globalData_00bcaaf4);
        stackFloatValue_74 = (float)(floatValue14 * (long double)globalData_00bcaaf8 +
                           floatValue15 * (long double)globalData_00bcaafc + floatValue16 * (long double)globalData_00bcab00);
        afStack_5c[0] =
             _globalData_00bcaae8 * *(float *)(parameter1 + 0x88) +
             globalData_00bcaae0 * *(float *)(parameter1 + 0x70) + globalData_00bcaae4 * *(float *)(parameter1 + 0x7c);
        afStack_5c[1] =
             globalData_00bcaae0 * *(float *)(parameter1 + 0x74) +
             _globalData_00bcaae8 * *(float *)(parameter1 + 0x8c) + globalData_00bcaae4 * *(float *)(parameter1 + 0x80);
        afStack_5c[2] =
             globalData_00bcaae0 * *(float *)(parameter1 + 0x78) +
             _globalData_00bcaae8 * *(float *)(parameter1 + 0x90) + globalData_00bcaae4 * *(float *)(parameter1 + 0x84);
        afStack_5c[3] =
             _globalData_00bcaaf4 * *(float *)(parameter1 + 0x88) +
             _globalData_00bcaaec * *(float *)(parameter1 + 0x70) + _globalData_00bcaaf0 * *(float *)(parameter1 + 0x7c)
        ;
        floatPointer10 = *(float **)(stackUnsignedValue_64 + 0x14);
        stackIntegerValue_98 = 0;
        stackIntegerValue_38 = *(int32_t *)(parameter1 + 0x94) + 1 + globalData_00bcab04;
        stackFloatValue_4c = _globalData_00bcaaec * *(float *)(parameter1 + 0x74) +
                    _globalData_00bcaaf4 * *(float *)(parameter1 + 0x8c) +
                    _globalData_00bcaaf0 * *(float *)(parameter1 + 0x80);
        stackFloatValue_48 = _globalData_00bcaaec * *(float *)(parameter1 + 0x78) +
                    _globalData_00bcaaf4 * *(float *)(parameter1 + 0x90) +
                    _globalData_00bcaaf0 * *(float *)(parameter1 + 0x84);
        stackFloatValue_44 = globalData_00bcab00 * *(float *)(parameter1 + 0x88) +
                    globalData_00bcaaf8 * *(float *)(parameter1 + 0x70) +
                    globalData_00bcaafc * *(float *)(parameter1 + 0x7c);
        stackFloatValue_40 = globalData_00bcaaf8 * *(float *)(parameter1 + 0x74) +
                    globalData_00bcab00 * *(float *)(parameter1 + 0x8c) +
                    globalData_00bcaafc * *(float *)(parameter1 + 0x80);
        stackFloatValue_3c = globalData_00bcaaf8 * *(float *)(parameter1 + 0x78) +
                    globalData_00bcab00 * *(float *)(parameter1 + 0x90) +
                    globalData_00bcaafc * *(float *)(parameter1 + 0x84);
        if (0 < *(int32_t *)(stackUnsignedValue_64 + 0x10)) {
          unsignedPointer9 = &globalData_008ad080;
          do {
            stackFloatValue_88 = afStack_5c[0] * *floatPointer10 +
                        afStack_5c[1] * floatPointer10[1] + afStack_5c[2] * floatPointer10[2];
            stackUnsignedPointer_84 = (uint32_t *)
                         (afStack_5c[3] * *floatPointer10 + stackFloatValue_4c * floatPointer10[1] + stackFloatValue_48 * floatPointer10[2]
                         );
            stackUnsignedPointer_80 = (uint32_t *)
                         (stackFloatValue_44 * *floatPointer10 + stackFloatValue_40 * floatPointer10[1] + stackFloatValue_3c * floatPointer10[2]);
            stackFloatValue_94 = stackFloatValue_88 + stackFloatValue_7c;
            stackFloatValue_90 = (float)stackUnsignedPointer_84 + (float)stackUnsignedPointer_78;
            stackFloatValue_8c = (float)stackUnsignedPointer_80 + stackFloatValue_74;
            if (stackFloatValue_8c < stackFloatValue_60) {
              unsignedValue6 = 0x10;
            }
            else {
              stackFloatValue_68 = 1.0 / stackFloatValue_8c;
              stackFloatValue_70 = stackFloatValue_68 * stackFloatValue_94 * globalData_00bcab28 + _globalData_00bcab30;
              stackFloatValue_6c = stackFloatValue_68 * stackFloatValue_90 * globalData_00bcab2c + _globalData_00bcab34;
              unsignedValue6 = (((uint32_t)(globalData_00bcabdc < stackFloatValue_6c) * 2 | (uint32_t)(globalData_00bcabd8 < stackFloatValue_70)) <<
                       1 | (uint32_t)(stackFloatValue_6c < globalData_00bcabd4)) << 1 | (uint32_t)(stackFloatValue_70 < globalData_00bcabd0)
              ;
            }
            unsignedPointer9[-6] = (uint32_t)stackFloatValue_94;
            *unsignedPointer9 = unsignedValue6;
            unsignedPointer9[-5] = (uint32_t)stackFloatValue_90;
            unsignedPointer9[-4] = (uint32_t)stackFloatValue_8c;
            unsignedPointer9[-3] = (uint32_t)stackFloatValue_70;
            unsignedPointer9[-2] = (uint32_t)stackFloatValue_6c;
            unsignedPointer9[-1] = (uint32_t)stackFloatValue_68;
            if ((unsignedValue6 == 0) && (stackFloatValue_8c < stackFloatValue_a0)) {
              stackFloatValue_a0 = stackFloatValue_8c;
            }
            stackIntegerValue_98 = stackIntegerValue_98 + 1;
            floatPointer10 = floatPointer10 + 10;
            unsignedPointer9 = unsignedPointer9 + 7;
          } while (stackIntegerValue_98 < *(int32_t *)(stackUnsignedValue_64 + 0x10));
        }
        if ((floatValue1 < *(float *)(parameter2 + 8)) &&
           (stackFloatPointer_9c = *(float **)(stackUnsignedValue_64 + 0x1c), stackFloatPointer_9c != (float *)0x0)) {
          while( true ) {
            floatPointer10 = stackFloatPointer_9c + 8;
            stackIntegerValue_98 = 0;
            floatPointer13 = stackFloatPointer_9c;
            if (*(uint16_t *)(stackFloatPointer_9c + 3) / 3 != 0) {
              do {
                unsignedValue6 = (uint32_t)*(uint16_t *)(floatPointer13 + 5);
                integerValue7 = *(uint16_t *)floatPointer10 + unsignedValue6;
                integerValue5 = *(uint16_t *)((int32_t)floatPointer10 + 2) + unsignedValue6;
                integerValue8 = *(uint16_t *)(floatPointer10 + 1) + unsignedValue6;
                stackUnsignedPointer_84 = &globalData_008ad068 + integerValue5 * 7;
                stackUnsignedPointer_80 = &globalData_008ad068 + integerValue8 * 7;
                stackUnsignedValue_64 = (&globalData_008ad080)[integerValue7 * 7] | (&globalData_008ad080)[integerValue5 * 7];
                if (((stackUnsignedValue_64 != 0 || (&globalData_008ad080)[integerValue8 * 7] != 0) &&
                    (((&globalData_008ad080)[integerValue8 * 7] &
                     (&globalData_008ad080)[integerValue7 * 7] & (&globalData_008ad080)[integerValue5 * 7]) == 0)) &&
                   (((float)(&globalData_008ad070)[integerValue7 * 7] < stackFloatValue_a0 ||
                    (((float)(&globalData_008ad070)[integerValue5 * 7] < stackFloatValue_a0 ||
                     ((float)(&globalData_008ad070)[integerValue8 * 7] < stackFloatValue_a0)))))) {
                  stackFloatPointer_b8 = &stackFloatValue_a0;
                  stackFloatValue_b4 = stackFloatValue_60;
                  unsignedPointer11 = stackUnsignedPointer_80;
                  unsignedPointer12 = stackArray_d4;
                  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
                    *unsignedPointer12 = *unsignedPointer11;
                    unsignedPointer11 = unsignedPointer11 + 1;
                    unsignedPointer12 = unsignedPointer12 + 1;
                  }
                  unsignedPointer11 = stackUnsignedPointer_84;
                  unsignedPointer12 = stackArray_f0;
                  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
                    *unsignedPointer12 = *unsignedPointer11;
                    unsignedPointer11 = unsignedPointer11 + 1;
                    unsignedPointer12 = unsignedPointer12 + 1;
                  }
                  unsignedPointer11 = &globalData_008ad068 + integerValue7 * 7;
                  unsignedPointer12 = stackArray_10c;
                  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
                    *unsignedPointer12 = *unsignedPointer11;
                    unsignedPointer11 = unsignedPointer11 + 1;
                    unsignedPointer12 = unsignedPointer12 + 1;
                  }
                  Camera_SetFieldOfView();
                  floatPointer13 = stackFloatPointer_9c;
                }
                stackIntegerValue_98 = stackIntegerValue_98 + 1;
                floatPointer10 = (float *)((int32_t)floatPointer10 + 6);
              } while (stackIntegerValue_98 < (int32_t)(*(uint16_t *)(floatPointer13 + 3) / 3));
            }
            if (*(uint16_t *)((int32_t)floatPointer13 + 0xe) == 0xffff) break;
            stackFloatPointer_9c = (float *)((int32_t)floatPointer13 + *(uint16_t *)((int32_t)floatPointer13 + 0xe) + 0x20);
          }
        }
        *(float *)(parameter2 + 8) = stackFloatValue_a0;
      }
      if (((*(int32_t *)(parameter1 + 0xe8) != 0) &&
          (floatPointer10 = *(float **)(*(int32_t *)(parameter1 + 0xe8) + 8), *floatPointer10 != 0.0)) &&
         (floatPointer10 != (float *)0x0)) {
        do {
          pointerValue2 = (int32_t *)*floatPointer10;
          if (pointerValue2 == (int32_t *)0x0) {
            unsignedValue6 = 0;
          }
          else {
            unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          stackFloatValue_b4 = 6.808546e-39;
          unsignedValue6 = QCube_GetNearClipEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(floatPointer10 + 7)] !=
              (CodePointer *)0x0) {
            stackFloatValue_b4 = (float)parameter2;
            stackFloatPointer_bc = (float *)0x4a2397;
            stackFloatPointer_b8 = floatPointer10;
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(floatPointer10 + 7)])();
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          floatPointer10 = (float *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (floatPointer10 != (float *)0x0);
        return;
      }
    }
  }
  return;
}
