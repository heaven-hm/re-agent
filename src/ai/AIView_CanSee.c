/*
 * Project I.G.I. (2000) - decompiled function 004502F0
 *
 * Name      : AIView_CanSee
 * Module    : ai
 * Signature : uint32_t AIView_CanSee(int32_t parameter1,double *parameter2,char parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIView_CanSee(int32_t parameter1,double *parameter2,char parameter3)
{
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  long double floatValue4;
  float floatValue5;
  int32_t integerValue6;
  double *doublePointer7;
  double *doublePointer8;
  uint32_t *unsignedPointer9;
  uint16_t unsignedValue10;
  long double floatValue11;
  uint32_t stackArray_70 [4];
  uint32_t stackUnsignedValue_60;
  double *stackDoublePointer_5c;
  uint32_t localValue_48;
  uint32_t stackUnsignedValue_44;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  localValue_38 = *parameter2 - *(double *)(parameter1 + 0x18);
  localValue_30 = parameter2[1] - *(double *)(parameter1 + 0x20);
  localValue_28 = parameter2[2] - *(double *)(parameter1 + 0x28);
  localValue_20 = (double)*(float *)(parameter1 + 0x58) * localValue_38 +
             (double)*(float *)(parameter1 + 100) * localValue_30 +
             (double)*(float *)(parameter1 + 0x70) * localValue_28;
  localValue_18 = (double)*(float *)(parameter1 + 0x5c) * localValue_38 +
             (double)*(float *)(parameter1 + 0x68) * localValue_30 +
             (double)*(float *)(parameter1 + 0x74) * localValue_28;
  localValue_10 = (double)*(float *)(parameter1 + 0x60) * localValue_38 +
             (double)*(float *)(parameter1 + 0x6c) * localValue_30 +
             (double)*(float *)(parameter1 + 0x78) * localValue_28;
  doublePointer7 = &localValue_20;
  doublePointer8 = &localValue_38;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer8 = *(uint32_t *)doublePointer7;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
  }
  unsignedValue10 = (uint16_t)(localValue_18 < 0.0) << 8 | (uint16_t)NAN(localValue_18) << 10 |
           (uint16_t)(localValue_18 == 0.0) << 0xe;
  if (localValue_18 >= 0.0) {
    stackDoublePointer_5c = &localValue_38;
    stackUnsignedValue_60 = 0x450398;
    floatValue11 = (long double)Vec3_Length();
    doubleValue2 = (double)floatValue11;
    if (parameter3 == '\0') {
      localValue_48 = *(uint32_t *)(parameter1 + 0x90);
      stackUnsignedValue_44 = *(uint32_t *)(parameter1 + 0x94);
    }
    else {
      localValue_48 = *(uint32_t *)(parameter1 + 0x98);
      stackUnsignedValue_44 = *(uint32_t *)(parameter1 + 0x9c);
    }
    doublePointer7 = &localValue_38;
    unsignedPointer9 = stackArray_70;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer9 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    floatValue11 = (long double)WeaponType_InitType();
    if ((long double)0.0 <= floatValue11) {
      doublePointer7 = &localValue_38;
      unsignedPointer9 = stackArray_70;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer9 = *(uint32_t *)doublePointer7;
        doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      floatValue11 = (long double)WeaponType_InitType();
    }
    else {
      doublePointer7 = &localValue_38;
      unsignedPointer9 = stackArray_70;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer9 = *(uint32_t *)doublePointer7;
        doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      floatValue11 = (long double)WeaponType_InitType();
      floatValue11 = -floatValue11;
    }
    floatValue1 = (float)floatValue11;
    doublePointer7 = &localValue_38;
    unsignedPointer9 = stackArray_70;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer9 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    floatValue11 = (long double)WeaponType_GetConfig();
    if ((long double)0.0 <= floatValue11) {
      doublePointer7 = &localValue_38;
      unsignedPointer9 = stackArray_70;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer9 = *(uint32_t *)doublePointer7;
        doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      floatValue11 = (long double)WeaponType_GetConfig();
    }
    else {
      doublePointer7 = &localValue_38;
      unsignedPointer9 = stackArray_70;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer9 = *(uint32_t *)doublePointer7;
        doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      floatValue11 = (long double)WeaponType_GetConfig();
      floatValue11 = -floatValue11;
    }
    if (((doubleValue2 <= (double)((uint64_t)(((uint64_t)(stackUnsignedValue_44) << 32) | ((uint64_t)(localValue_48) & 0xFFFFFFFFULL)))) &&
        (floatValue1 < (float)*(double *)(parameter1 + 0x80))) &&
       (floatValue11 < (long double)*(double *)(parameter1 + 0x88))) {
      return 0x101;
    }
    if (parameter3 == '\0') {
      doubleValue3 = *(double *)(parameter1 + 0xb0);
    }
    else {
      doubleValue3 = *(double *)(parameter1 + 0xb8);
    }
    unsignedValue10 = (uint16_t)(doubleValue2 < doubleValue3) << 8 | (uint16_t)(NAN(doubleValue2) || NAN(doubleValue3)) << 10 |
             (uint16_t)(doubleValue2 == doubleValue3) << 0xe;
    if (doubleValue2 < doubleValue3 || (doubleValue2 == doubleValue3) != 0) {
      floatValue5 = (float)*(double *)(parameter1 + 0xa0);
      unsignedValue10 = (uint16_t)(floatValue1 < floatValue5) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue5)) << 10 |
               (uint16_t)(floatValue1 == floatValue5) << 0xe;
      if (floatValue1 < floatValue5) {
        floatValue4 = (long double)*(double *)(parameter1 + 0xa8);
        unsignedValue10 = (uint16_t)(floatValue11 < floatValue4) << 8 | (uint16_t)(NAN(floatValue11) || NAN(floatValue4)) << 10 |
                 (uint16_t)(floatValue11 == floatValue4) << 0xe;
        if (floatValue11 < floatValue4) {
          return ((uint32_t)(((uint64_t)((uint3)(uint8_t)(unsignedValue10 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
        return (uint32_t)unsignedValue10;
      }
    }
  }
  return (uint32_t)unsignedValue10;
}
