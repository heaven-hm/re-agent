/*
 * Project I.G.I. (2000) - decompiled function 00499910
 *
 * Name      : Rain_ClipCells
 * Module    : fx
 * Signature : void Rain_ClipCells(int32_t parameter1,double parameter2)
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

void Rain_ClipCells(int32_t parameter1,double parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  double *doublePointer8;
  double *doublePointer9;
  long double floatValue10;
  long double floatValue11;
  long double floatValue12;
  int32_t localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  uint32_t localValue_18;
  uint32_t stackUnsignedValue_14;
  double localValue_10;

  doublePointer8 = (double *)
           ((*(int32_t *)(parameter1 + 0x5644) + 0x8b + *(int32_t *)(parameter1 + 0x5640) * 0x18) * 0x20 + parameter1
           );
  integerValue1 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(integerValue1 + 4);
  integerValue2 = Display_GetActiveMode();
  integerValue2 = *(int32_t *)(integerValue2 + 8);
  localValue_5c = 10;
  do {
    integerValue5 = 10;
    do {
      doublePointer9 = doublePointer8;
      unsignedValue6 = 0x1f;
      if ((*(uint8_t *)((int32_t)doublePointer9 + 0x1c) & 0x20) != 0) {
        localValue_18 = *(uint32_t *)(doublePointer9 + 1);
        stackUnsignedValue_14 = *(uint32_t *)((int32_t)doublePointer9 + 0xc);
        floatValue10 = (long double)*doublePointer9 - (long double)_globalData_00bcab08;
        floatValue11 = (long double)doublePointer9[1] - (long double)_globalData_00bcab10;
        floatValue12 = (long double)parameter2 - (long double)_globalData_00bcab18;
        localValue_50 = (float)((long double)globalData_00bcaae0 * floatValue10 +
                          (long double)globalData_00bcaae4 * floatValue11 + (long double)_globalData_00bcaae8 * floatValue12);
        localValue_4c = (float)((long double)_globalData_00bcaaec * floatValue10 +
                          (long double)_globalData_00bcaaf0 * floatValue11 + (long double)_globalData_00bcaaf4 * floatValue12);
        floatValue10 = (long double)globalData_00bcaaf8 * floatValue10 +
                 (long double)globalData_00bcaafc * floatValue11 + (long double)globalData_00bcab00 * floatValue12;
        localValue_48 = (float)floatValue10;
        localValue_2c = localValue_50;
        localValue_28 = localValue_4c;
        localValue_24 = localValue_48;
        if (floatValue10 <= (long double)0.0) {
          unsignedValue7 = 0xfffffffe;
          if (localValue_50 <= 0.0) {
            unsignedValue7 = 0xfffffffb;
          }
          unsignedValue7 = unsignedValue7 & 0x3f;
          unsignedValue3 = 0xfffffffd;
          if (localValue_4c <= 0.0) {
            unsignedValue3 = 0xfffffff7;
          }
        }
        else {
          TransContext_ProjectView(&localValue_58,&localValue_2c);
          unsignedValue7 = ~(uint32_t)(0.0 < localValue_58) & 0x3f & ~((uint32_t)(0.0 < localValue_54) * 2) &
                  ~((uint32_t)(localValue_58 < (float)integerValue1) * 4);
          if ((float)integerValue2 <= localValue_54) {
            unsignedValue3 = 0xffffffef;
          }
          else {
            unsignedValue3 = 0xffffffe7;
          }
        }
        localValue_10 = parameter2 + 73728.0;
        localValue_18 = *(uint32_t *)(doublePointer9 + 1);
        stackUnsignedValue_14 = *(uint32_t *)((int32_t)doublePointer9 + 0xc);
        floatValue10 = (long double)*doublePointer9 - (long double)_globalData_00bcab08;
        floatValue11 = (long double)doublePointer9[1] - (long double)_globalData_00bcab10;
        floatValue12 = (long double)localValue_10 - (long double)_globalData_00bcab18;
        localValue_44 = (float)(floatValue10 * (long double)globalData_00bcaae0 +
                          floatValue11 * (long double)globalData_00bcaae4 + floatValue12 * (long double)_globalData_00bcaae8);
        localValue_40 = (float)(floatValue10 * (long double)_globalData_00bcaaec +
                          floatValue11 * (long double)_globalData_00bcaaf0 + floatValue12 * (long double)_globalData_00bcaaf4);
        floatValue10 = floatValue10 * (long double)globalData_00bcaaf8 +
                 floatValue11 * (long double)globalData_00bcaafc + floatValue12 * (long double)globalData_00bcab00;
        localValue_3c = (float)floatValue10;
        localValue_38 = localValue_44;
        localValue_34 = localValue_40;
        localValue_30 = localValue_3c;
        if (floatValue10 <= (long double)0.0) {
          unsignedValue4 = 0xfffffffe;
          if (localValue_44 <= 0.0) {
            unsignedValue4 = 0xfffffffb;
          }
          unsignedValue6 = 0xfffffffd;
          if (localValue_40 <= 0.0) {
            unsignedValue6 = 0xfffffff7;
          }
          unsignedValue6 = unsignedValue7 & unsignedValue3 & unsignedValue4 & unsignedValue6;
        }
        else {
          TransContext_ProjectView(&localValue_58,&localValue_38);
          unsignedValue6 = unsignedValue7 & unsignedValue3 & ~(uint32_t)(0.0 < localValue_58) & ~((uint32_t)(0.0 < localValue_54) * 2) &
                  ~((uint32_t)(localValue_58 < (float)integerValue1) << 2);
          if ((float)integerValue2 <= localValue_54) {
            unsignedValue6 = unsignedValue6 & 0xffffffef;
          }
          else {
            unsignedValue6 = unsignedValue6 & 0xffffffe7;
          }
        }
        *(float *)(doublePointer9 + 3) = (localValue_30 + localValue_24) * 0.5;
      }
      *(uint32_t *)((int32_t)doublePointer9 + 0x1c) = unsignedValue6;
      integerValue5 = integerValue5 + -1;
      doublePointer8 = doublePointer9 + 4;
    } while (integerValue5 != 0);
    doublePointer8 = doublePointer9 + 0x3c;
    localValue_5c = localValue_5c + -1;
  } while (localValue_5c != 0);
  return;
}
