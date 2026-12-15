/*
 * Project I.G.I. (2000) - decompiled function 00489960
 *
 * Name      : AIView_Contains
 * Module    : ai
 * Signature : uint32_t AIView_Contains(double *parameter1,double *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIView_Contains(double *parameter1,double *parameter2)
{
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  long double floatValue4;
  float floatValue5;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint16_t unsignedValue8;
  int32_t integerValue9;
  double *doublePointer10;
  double *doublePointer11;
  uint32_t *unsignedPointer12;
  long double floatValue13;
  uint32_t stackArray_68 [4];
  uint32_t stackUnsignedValue_58;
  double *stackDoublePointer_54;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  localValue_38 = *parameter2 - *parameter1;
  localValue_30 = parameter2[1] - parameter1[1];
  localValue_28 = parameter2[2] - parameter1[2];
  stackDoublePointer_54 = &localValue_38;
  localValue_20 = (double)*(float *)(parameter1 + 3) * localValue_38 +
             (double)*(float *)((int32_t)parameter1 + 0x24) * localValue_30 +
             (double)*(float *)(parameter1 + 6) * localValue_28;
  localValue_18 = (double)*(float *)((int32_t)parameter1 + 0x1c) * localValue_38 +
             (double)*(float *)(parameter1 + 5) * localValue_30 +
             (double)*(float *)((int32_t)parameter1 + 0x34) * localValue_28;
  localValue_10 = (double)*(float *)(parameter1 + 4) * localValue_38 +
             (double)*(float *)((int32_t)parameter1 + 0x2c) * localValue_30 +
             (double)*(float *)(parameter1 + 7) * localValue_28;
  doublePointer10 = &localValue_20;
  doublePointer11 = &localValue_38;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer11 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
  }
  stackUnsignedValue_58 = 0x4899f2;
  floatValue13 = (long double)Vec3_Length();
  doubleValue2 = (double)floatValue13;
  doublePointer10 = &localValue_38;
  unsignedPointer12 = stackArray_68;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *unsignedPointer12 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  floatValue13 = (long double)WeaponType_InitType();
  if ((long double)0.0 <= floatValue13) {
    doublePointer10 = &localValue_38;
    unsignedPointer12 = stackArray_68;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer12 = *(uint32_t *)doublePointer10;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    floatValue13 = (long double)WeaponType_InitType();
  }
  else {
    doublePointer10 = &localValue_38;
    unsignedPointer12 = stackArray_68;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer12 = *(uint32_t *)doublePointer10;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    floatValue13 = (long double)WeaponType_InitType();
    floatValue13 = -floatValue13;
  }
  floatValue1 = (float)floatValue13;
  doublePointer10 = &localValue_38;
  unsignedPointer12 = stackArray_68;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *unsignedPointer12 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  floatValue13 = (long double)WeaponType_GetConfig();
  if ((long double)0.0 <= floatValue13) {
    doublePointer10 = &localValue_38;
    unsignedPointer12 = stackArray_68;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer12 = *(uint32_t *)doublePointer10;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    floatValue13 = (long double)WeaponType_GetConfig();
    unsignedValue8 = extraOutputRegister;
  }
  else {
    doublePointer10 = &localValue_38;
    unsignedPointer12 = stackArray_68;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer12 = *(uint32_t *)doublePointer10;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    floatValue13 = (long double)WeaponType_GetConfig();
    floatValue13 = -floatValue13;
    unsignedValue8 = extraOutputRegister;
  }
  doubleValue3 = parameter1[10];
  unsignedValue6 = ((uint32_t)(((uint64_t)(unsignedValue8) << 16) | ((uint64_t)((uint16_t)(doubleValue2 < doubleValue3) << 8 | (uint16_t)(NAN(doubleValue2) || NAN(doubleValue3)) << 10 |
                         (uint16_t)(doubleValue2 == doubleValue3) << 0xe) & 0xFFFFULL)));
  if (doubleValue2 < doubleValue3 != 0 || (doubleValue2 == doubleValue3) != 0) {
    floatValue5 = (float)parameter1[8];
    unsignedValue6 = ((uint32_t)(((uint64_t)(unsignedValue8) << 16) | ((uint64_t)((uint16_t)(floatValue1 < floatValue5) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue5)) << 10 |
                           (uint16_t)(floatValue1 == floatValue5) << 0xe) & 0xFFFFULL)));
    if (floatValue1 < floatValue5 != 0) {
      floatValue4 = (long double)parameter1[9];
      unsignedValue6 = ((uint32_t)(((uint64_t)(unsignedValue8) << 16) | ((uint64_t)((uint16_t)(floatValue13 < floatValue4) << 8 |
                             (uint16_t)(NAN(floatValue13) || NAN(floatValue4)) << 10 |
                             (uint16_t)(floatValue13 == floatValue4) << 0xe) & 0xFFFFULL)));
      if (floatValue13 < floatValue4 != 0) {
        return ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedValue6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
      }
    }
  }
  unsignedValue7 = ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedValue6 >> 8)) << 8) | ((uint64_t)(*(char *)(parameter1 + 0xe)) & 0xFFULL)));
  if (*(char *)(parameter1 + 0xe) != '\0') {
    doubleValue3 = parameter1[0xd];
    unsignedValue8 = (uint16_t)((uint32_t)unsignedValue6 >> 0x10);
    unsignedValue7 = ((uint32_t)(((uint64_t)(unsignedValue8) << 16) | ((uint64_t)((uint16_t)(doubleValue2 < doubleValue3) << 8 | (uint16_t)(NAN(doubleValue2) || NAN(doubleValue3)) << 10 |
                           (uint16_t)(doubleValue2 == doubleValue3) << 0xe) & 0xFFFFULL)));
    if (doubleValue2 < doubleValue3 || (doubleValue2 == doubleValue3) != 0) {
      floatValue5 = (float)parameter1[0xb];
      unsignedValue7 = ((uint32_t)(((uint64_t)(unsignedValue8) << 16) | ((uint64_t)((uint16_t)(floatValue1 < floatValue5) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue5)) << 10
                             | (uint16_t)(floatValue1 == floatValue5) << 0xe) & 0xFFFFULL)));
      if (floatValue1 < floatValue5) {
        floatValue4 = (long double)parameter1[0xc];
        unsignedValue7 = ((uint32_t)(((uint64_t)(unsignedValue8) << 16) | ((uint64_t)((uint16_t)(floatValue13 < floatValue4) << 8 |
                               (uint16_t)(NAN(floatValue13) || NAN(floatValue4)) << 10 |
                               (uint16_t)(floatValue13 == floatValue4) << 0xe) & 0xFFFFULL)));
        if (floatValue13 < floatValue4) {
          return ((uint32_t)(((uint64_t)((int3)(unsignedValue7 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return unsignedValue7 & 0xffffff00;
}
