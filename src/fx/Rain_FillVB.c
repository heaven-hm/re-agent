/*
 * Project I.G.I. (2000) - decompiled function 00499090
 *
 * Name      : Rain_FillVB
 * Module    : fx
 * Signature : void Rain_FillVB(Rain * rain)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_FillVB(Rain * rain)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rain));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t * ptrVal7;
  float * floatPtr8;
  float * floatPtr9;
  uint32_t * uintPtr10;
  int32_t intValue11;
  int32_t intValue12;
  float * floatPtr13;
  float unaffEBX;
  float unaffESI;
  float * floatPtr14;
  int32_t localVar_20 [5];
  float stackFloat_c;

  floatPtr9 = (float *)(result + 0x57c);
  floatPtr13 = floatPtr9;
  if (1 < *(int32_t *)(result + 0xe3c)) {
    intValue12 = *(int32_t *)(result + 0xe3c) + -1;
    do {
      if (floatPtr13[2] < floatPtr9[2]) {
        floatPtr13 = floatPtr9;
      }
      floatPtr9 = floatPtr9 + 7;
      intValue12 = intValue12 + -1;
    } while (intValue12 != 0);
  }
  localVar_20[4] = 0;
  intValue12 = (**(CodePointer **)(**(int32_t **)(result + 0x56cc) + 0xc))
                     (*(int32_t **)(result + 0x56cc),0x20,localVar_20 + 4,0);
  if (intValue12 == 0) {
    *(uint32_t *)(result + 0x6c) = 0;
    ptrVal7 = localVar_20;
    intValue12 = 3;
    uintPtr10 = (uint32_t *)(result + 0x1b0);
    do {
      ptrVal7 = ptrVal7 + 1;
      *ptrVal7 = ptrVal7[-1] + 0x2d00;
      *uintPtr10 = 0;
      intValue12 = intValue12 + -1;
      uintPtr10 = uintPtr10 + 0x51;
    } while (intValue12 != 0);
    intValue12 = 0;
    if (0 < *(int32_t *)(result + 0xe3c)) {
      do {
        floatValue2 = floatPtr13[6];
        floatPtr9 = (float *)(uintptr_t)(int64_t)(localVar_20[(int32_t)floatValue2]);
        if (*(int32_t *)(result + 0x5650) == 1) {
          floatValue3 = _globalData_00bcaae8 * floatPtr13[2] + globalData_00bcaae0 * *floatPtr13 + globalData_00bcaae4 * floatPtr13[1];
          floatValue4 = _globalData_00bcaaf4 * floatPtr13[2] + _globalData_00bcaaec * *floatPtr13 + _globalData_00bcaaf0 * floatPtr13[1]
          ;
          floatValue1 = globalData_00bcaafc * floatPtr13[1];
          floatValue6 = globalData_00bcaaf8 * *floatPtr13;
          floatValue5 = globalData_00bcab00 * floatPtr13[2];
          floatPtr9[4] = 0.0;
          floatPtr9[5] = 0.0;
          floatPtr9[0xb] = 0.0;
          floatPtr9[0x10] = 0.0;
          floatValue5 = floatValue5 + floatValue6 + floatValue1;
          floatValue1 = floatValue3 - stackFloat_c;
          floatPtr9[3] = -NAN;
          floatPtr9[9] = -NAN;
          floatPtr9[0xf] = -NAN;
          floatPtr9[0x15] = -NAN;
          *floatPtr9 = floatValue1;
          floatValue3 = floatValue3 + stackFloat_c;
          floatPtr9[10] = 1.0;
          floatPtr9[0x11] = 1.0;
          floatPtr9[0x16] = 1.0;
          floatPtr9[0x17] = 1.0;
          floatPtr9[6] = floatValue3;
          floatPtr9[0xc] = floatValue1;
          floatValue1 = floatValue4 - stackFloat_c;
          floatPtr9[0x12] = floatValue3;
          floatPtr9[1] = floatValue1;
          floatPtr9[7] = floatValue1;
          floatValue4 = floatValue4 + stackFloat_c;
          floatPtr9[0xd] = floatValue4;
          floatPtr9[0x13] = floatValue4;
          floatPtr9[8] = floatValue5;
          floatPtr9[2] = floatValue5;
          floatPtr9[0xe] = floatValue5;
          floatPtr9[0x14] = floatValue5;
          floatPtr8 = floatPtr9 + 6;
          floatPtr14 = floatPtr9 + 0x18;
          for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr14 = *floatPtr8;
            floatPtr8 = floatPtr8 + 1;
            floatPtr14 = floatPtr14 + 1;
          }
          floatPtr8 = floatPtr9 + 0x24;
          floatPtr14 = floatPtr9 + 0xc;
          floatPtr9 = floatPtr9 + 0x1e;
          for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr9 = *floatPtr14;
            floatPtr14 = floatPtr14 + 1;
            floatPtr9 = floatPtr9 + 1;
          }
        }
        else {
          floatPtr9[3] = 2.3509886e-38;
          floatPtr9[9] = unaffESI;
          floatPtr8 = floatPtr9 + 0xc;
          floatValue1 = *floatPtr13;
          floatPtr9[6] = floatValue1;
          *floatPtr9 = floatValue1;
          floatValue1 = floatPtr13[1];
          floatPtr9[7] = floatValue1;
          floatPtr9[1] = floatValue1;
          floatPtr9[2] = unaffEBX + floatPtr13[2];
          floatPtr9[8] = floatPtr13[2];
        }
        floatPtr13 = floatPtr13 + -7;
        if (floatPtr13 < (float *)(result + 0x57cU)) {
          floatPtr13 = floatPtr13 + *(int32_t *)(result + 0xe3c) * 7;
        }
        localVar_20[(int32_t)floatValue2] = (int32_t)floatPtr8;
        ptrVal7 = (int32_t *)(uintptr_t)(int64_t)((result + 0x6c + (int32_t)floatValue2 * 0x144));
        *(float *)(uintptr_t)(int64_t)((result + 0x70 +
                  ((int32_t)floatValue2 * 0x51 + *(int32_t *)igi_ptr((uintptr_t)(result + 0x6c + (intptr_t)floatValue2 * 0x144))) * 4)) =
             floatPtr13[2];
        *ptrVal7 = *ptrVal7 + 1;
        intValue12 = intValue12 + 1;
      } while (intValue12 < *(int32_t *)(result + 0xe3c));
    }
    (**(CodePointer **)(**(int32_t **)(result + 0x56cc) + 0x10))(*(int32_t **)(result + 0x56cc));
    floatValue2 = globalData_00bcabec;
    if (*(int32_t *)(result + 0x5650) == 1) {
      *(float *)(result + 0x5658) = globalData_00bcaae0 * globalData_00bcabec;
      *(float *)(result + 0x565c) = globalData_00bcaae4 * globalData_00bcabec;
      floatValue2 = _globalData_00bcaae8 * globalData_00bcabec;
      *(uint32_t *)(result + 0x5664) = 0;
      *(float *)(result + 0x5660) = floatValue2;
      *(float *)(result + 0x5668) = _globalData_00bcaaec * globalData_00bcabec;
      *(float *)(result + 0x566c) = _globalData_00bcaaf0 * globalData_00bcabec;
      floatValue2 = _globalData_00bcaaf4 * globalData_00bcabec;
      *(uint32_t *)(result + 0x5674) = 0;
      *(float *)(result + 0x5670) = floatValue2;
      *(float *)(result + 0x5678) = globalData_00bcaaf8 * globalData_00bcabec;
      *(float *)(result + 0x567c) = globalData_00bcaafc * globalData_00bcabec;
      floatValue2 = globalData_00bcab00 * globalData_00bcabec;
      *(uint32_t *)(result + 0x5684) = 0;
      *(float *)(result + 0x5680) = floatValue2;
      return;
    }
    *(uint32_t *)(result + 0x565c) = 0;
    *(float *)(result + 0x5658) = floatValue2;
    *(uint32_t *)(result + 0x5660) = 0;
    *(uint32_t *)(result + 0x5664) = 0;
    *(uint32_t *)(result + 0x5668) = 0;
    floatValue2 = globalData_00bcabec;
    *(uint32_t *)(result + 0x5670) = 0;
    *(float *)(result + 0x566c) = floatValue2;
    *(uint32_t *)(result + 0x5674) = 0;
    *(uint32_t *)(result + 0x5678) = 0;
    *(uint32_t *)(result + 0x567c) = 0;
    floatValue2 = globalData_00bcabec;
    *(uint32_t *)(result + 0x5684) = 0;
    *(float *)(result + 0x5680) = floatValue2;
  }
  return;

}
