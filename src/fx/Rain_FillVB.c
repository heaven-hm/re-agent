/*
 * Project I.G.I. (2000) - decompiled function 00499090
 *
 * Name      : Rain_FillVB
 * Module    : fx
 * Signature : void Rain_FillVB(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_FillVB(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t *pointerValue7;
  float *floatPointer8;
  float *floatPointer9;
  uint32_t *unsignedPointer10;
  int32_t integerValue11;
  int32_t integerValue12;
  float *floatPointer13;
  float unaffectedRegister;
  float unaffectedRegister;
  float *floatPointer14;
  int32_t localValue_20 [5];
  float stackFloatValue_c;

  floatPointer9 = (float *)(parameter1 + 0x57c);
  floatPointer13 = floatPointer9;
  if (1 < *(int32_t *)(parameter1 + 0xe3c)) {
    integerValue12 = *(int32_t *)(parameter1 + 0xe3c) + -1;
    do {
      if (floatPointer13[2] < floatPointer9[2]) {
        floatPointer13 = floatPointer9;
      }
      floatPointer9 = floatPointer9 + 7;
      integerValue12 = integerValue12 + -1;
    } while (integerValue12 != 0);
  }
  localValue_20[4] = 0;
  integerValue12 = (**(CodePointer **)(**(int32_t **)(parameter1 + 0x56cc) + 0xc))
                     (*(int32_t **)(parameter1 + 0x56cc),0x20,localValue_20 + 4,0);
  if (integerValue12 == 0) {
    *(uint32_t *)(parameter1 + 0x6c) = 0;
    pointerValue7 = localValue_20;
    integerValue12 = 3;
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x1b0);
    do {
      pointerValue7 = pointerValue7 + 1;
      *pointerValue7 = pointerValue7[-1] + 0x2d00;
      *unsignedPointer10 = 0;
      integerValue12 = integerValue12 + -1;
      unsignedPointer10 = unsignedPointer10 + 0x51;
    } while (integerValue12 != 0);
    integerValue12 = 0;
    if (0 < *(int32_t *)(parameter1 + 0xe3c)) {
      do {
        floatValue2 = floatPointer13[6];
        floatPointer9 = (float *)localValue_20[(int32_t)floatValue2];
        if (*(int32_t *)(parameter1 + 0x5650) == 1) {
          floatValue3 = _globalData_00bcaae8 * floatPointer13[2] + globalData_00bcaae0 * *floatPointer13 + globalData_00bcaae4 * floatPointer13[1];
          floatValue4 = _globalData_00bcaaf4 * floatPointer13[2] + _globalData_00bcaaec * *floatPointer13 + _globalData_00bcaaf0 * floatPointer13[1]
          ;
          floatValue1 = globalData_00bcaafc * floatPointer13[1];
          floatValue6 = globalData_00bcaaf8 * *floatPointer13;
          floatValue5 = globalData_00bcab00 * floatPointer13[2];
          floatPointer9[4] = 0.0;
          floatPointer9[5] = 0.0;
          floatPointer9[0xb] = 0.0;
          floatPointer9[0x10] = 0.0;
          floatValue5 = floatValue5 + floatValue6 + floatValue1;
          floatValue1 = floatValue3 - stackFloatValue_c;
          floatPointer9[3] = -NAN;
          floatPointer9[9] = -NAN;
          floatPointer9[0xf] = -NAN;
          floatPointer9[0x15] = -NAN;
          *floatPointer9 = floatValue1;
          floatValue3 = floatValue3 + stackFloatValue_c;
          floatPointer9[10] = 1.0;
          floatPointer9[0x11] = 1.0;
          floatPointer9[0x16] = 1.0;
          floatPointer9[0x17] = 1.0;
          floatPointer9[6] = floatValue3;
          floatPointer9[0xc] = floatValue1;
          floatValue1 = floatValue4 - stackFloatValue_c;
          floatPointer9[0x12] = floatValue3;
          floatPointer9[1] = floatValue1;
          floatPointer9[7] = floatValue1;
          floatValue4 = floatValue4 + stackFloatValue_c;
          floatPointer9[0xd] = floatValue4;
          floatPointer9[0x13] = floatValue4;
          floatPointer9[8] = floatValue5;
          floatPointer9[2] = floatValue5;
          floatPointer9[0xe] = floatValue5;
          floatPointer9[0x14] = floatValue5;
          floatPointer8 = floatPointer9 + 6;
          floatPointer14 = floatPointer9 + 0x18;
          for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer14 = *floatPointer8;
            floatPointer8 = floatPointer8 + 1;
            floatPointer14 = floatPointer14 + 1;
          }
          floatPointer8 = floatPointer9 + 0x24;
          floatPointer14 = floatPointer9 + 0xc;
          floatPointer9 = floatPointer9 + 0x1e;
          for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer9 = *floatPointer14;
            floatPointer14 = floatPointer14 + 1;
            floatPointer9 = floatPointer9 + 1;
          }
        }
        else {
          floatPointer9[3] = 2.3509886e-38;
          floatPointer9[9] = unaffectedRegister;
          floatPointer8 = floatPointer9 + 0xc;
          floatValue1 = *floatPointer13;
          floatPointer9[6] = floatValue1;
          *floatPointer9 = floatValue1;
          floatValue1 = floatPointer13[1];
          floatPointer9[7] = floatValue1;
          floatPointer9[1] = floatValue1;
          floatPointer9[2] = unaffectedRegister + floatPointer13[2];
          floatPointer9[8] = floatPointer13[2];
        }
        floatPointer13 = floatPointer13 + -7;
        if (floatPointer13 < (float *)(parameter1 + 0x57cU)) {
          floatPointer13 = floatPointer13 + *(int32_t *)(parameter1 + 0xe3c) * 7;
        }
        localValue_20[(int32_t)floatValue2] = (int32_t)floatPointer8;
        pointerValue7 = (int32_t *)(parameter1 + 0x6c + (int32_t)floatValue2 * 0x144);
        *(float *)(parameter1 + 0x70 +
                  ((int32_t)floatValue2 * 0x51 + *(int32_t *)(parameter1 + 0x6c + (int32_t)floatValue2 * 0x144)) * 4) =
             floatPointer13[2];
        *pointerValue7 = *pointerValue7 + 1;
        integerValue12 = integerValue12 + 1;
      } while (integerValue12 < *(int32_t *)(parameter1 + 0xe3c));
    }
    (**(CodePointer **)(**(int32_t **)(parameter1 + 0x56cc) + 0x10))(*(int32_t **)(parameter1 + 0x56cc));
    floatValue2 = globalData_00bcabec;
    if (*(int32_t *)(parameter1 + 0x5650) == 1) {
      *(float *)(parameter1 + 0x5658) = globalData_00bcaae0 * globalData_00bcabec;
      *(float *)(parameter1 + 0x565c) = globalData_00bcaae4 * globalData_00bcabec;
      floatValue2 = _globalData_00bcaae8 * globalData_00bcabec;
      *(uint32_t *)(parameter1 + 0x5664) = 0;
      *(float *)(parameter1 + 0x5660) = floatValue2;
      *(float *)(parameter1 + 0x5668) = _globalData_00bcaaec * globalData_00bcabec;
      *(float *)(parameter1 + 0x566c) = _globalData_00bcaaf0 * globalData_00bcabec;
      floatValue2 = _globalData_00bcaaf4 * globalData_00bcabec;
      *(uint32_t *)(parameter1 + 0x5674) = 0;
      *(float *)(parameter1 + 0x5670) = floatValue2;
      *(float *)(parameter1 + 0x5678) = globalData_00bcaaf8 * globalData_00bcabec;
      *(float *)(parameter1 + 0x567c) = globalData_00bcaafc * globalData_00bcabec;
      floatValue2 = globalData_00bcab00 * globalData_00bcabec;
      *(uint32_t *)(parameter1 + 0x5684) = 0;
      *(float *)(parameter1 + 0x5680) = floatValue2;
      return;
    }
    *(uint32_t *)(parameter1 + 0x565c) = 0;
    *(float *)(parameter1 + 0x5658) = floatValue2;
    *(uint32_t *)(parameter1 + 0x5660) = 0;
    *(uint32_t *)(parameter1 + 0x5664) = 0;
    *(uint32_t *)(parameter1 + 0x5668) = 0;
    floatValue2 = globalData_00bcabec;
    *(uint32_t *)(parameter1 + 0x5670) = 0;
    *(float *)(parameter1 + 0x566c) = floatValue2;
    *(uint32_t *)(parameter1 + 0x5674) = 0;
    *(uint32_t *)(parameter1 + 0x5678) = 0;
    *(uint32_t *)(parameter1 + 0x567c) = 0;
    floatValue2 = globalData_00bcabec;
    *(uint32_t *)(parameter1 + 0x5684) = 0;
    *(float *)(parameter1 + 0x5680) = floatValue2;
  }
  return;
}
