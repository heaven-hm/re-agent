/*
 * Project I.G.I. (2000) - decompiled function 00416AD0
 *
 * Name      : UseQuery_Consider
 * Module    : misc
 * Signature : uint32_t UseQuery_Consider(int32_t parameter1,uint32_t parameter2,double *parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t UseQuery_Consider(int32_t parameter1,uint32_t parameter2,double *parameter3)
{
  float floatValue1;
  float floatValue2;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue3;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t unsignedValue4;
  int32_t integerValue5;
  double *doublePointer6;
  double *doublePointer7;
  uint32_t *unsignedPointer8;
  long double floatValue9;
  long double floatValue10;
  uint32_t stackArray_54 [4];
  uint32_t stackUnsignedValue_44;
  double *stackDoublePointer_40;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  localValue_30 = *parameter3 - *(double *)(parameter1 + 8);
  localValue_28 = parameter3[1] - *(double *)(parameter1 + 0x10);
  localValue_20 = parameter3[2] - *(double *)(parameter1 + 0x18);
  stackDoublePointer_40 = &localValue_30;
  stackUnsignedValue_44 = 0x416b05;
  floatValue9 = (long double)Vec3_Length();
  floatValue10 = (long double)*(double *)(parameter1 + 0x78);
  unsignedValue3 = ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)(floatValue9 < floatValue10) << 8 | (uint16_t)(NAN(floatValue9) || NAN(floatValue10)) << 10 |
                   (uint16_t)(floatValue9 == floatValue10) << 0xe) & 0xFFFFULL)));
  if (floatValue9 < floatValue10) {
    localValue_18 = (double)(*(float *)(parameter1 + 0x20) * (float)localValue_30 +
                       *(float *)(parameter1 + 0x2c) * (float)localValue_28 +
                       *(float *)(parameter1 + 0x38) * (float)localValue_20);
    floatValue1 = *(float *)(parameter1 + 0x24) * (float)localValue_30 +
            *(float *)(parameter1 + 0x30) * (float)localValue_28 +
            *(float *)(parameter1 + 0x3c) * (float)localValue_20;
    localValue_10 = (double)floatValue1;
    localValue_8 = (double)(*(float *)(parameter1 + 0x28) * (float)localValue_30 +
                      *(float *)(parameter1 + 0x34) * (float)localValue_28 +
                      *(float *)(parameter1 + 0x40) * (float)localValue_20);
    doublePointer6 = &localValue_18;
    doublePointer7 = &localValue_30;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *(uint32_t *)doublePointer7 = *(uint32_t *)doublePointer6;
      doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    }
    unsignedValue3 = ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((uint16_t)(floatValue1 < 0.0) << 8 | (uint16_t)NAN(floatValue1) << 10 |
                     (uint16_t)(floatValue1 == 0.0) << 0xe) & 0xFFFFULL)));
    if (floatValue1 >= 0.0 && (floatValue1 == 0.0) == 0) {
      doublePointer6 = &localValue_18;
      unsignedPointer8 = stackArray_54;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer8 = *(uint32_t *)doublePointer6;
        doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
        unsignedPointer8 = unsignedPointer8 + 1;
      }
      floatValue10 = (long double)WeaponType_InitType();
      if ((long double)0.0 <= floatValue10) {
        doublePointer6 = &localValue_30;
        unsignedPointer8 = stackArray_54;
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer8 = *(uint32_t *)doublePointer6;
          doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
          unsignedPointer8 = unsignedPointer8 + 1;
        }
        floatValue10 = (long double)WeaponType_InitType();
      }
      else {
        doublePointer6 = &localValue_30;
        unsignedPointer8 = stackArray_54;
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer8 = *(uint32_t *)doublePointer6;
          doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
          unsignedPointer8 = unsignedPointer8 + 1;
        }
        floatValue10 = (long double)WeaponType_InitType();
        floatValue10 = -floatValue10;
      }
      floatValue1 = (float)floatValue10;
      doublePointer6 = &localValue_30;
      unsignedPointer8 = stackArray_54;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer8 = *(uint32_t *)doublePointer6;
        doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
        unsignedPointer8 = unsignedPointer8 + 1;
      }
      floatValue10 = (long double)WeaponType_GetConfig();
      if ((long double)0.0 <= floatValue10) {
        doublePointer6 = &localValue_30;
        unsignedPointer8 = stackArray_54;
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer8 = *(uint32_t *)doublePointer6;
          doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
          unsignedPointer8 = unsignedPointer8 + 1;
        }
        floatValue10 = (long double)WeaponType_GetConfig();
        unsignedValue4 = extraOutputRegister;
      }
      else {
        doublePointer6 = &localValue_30;
        unsignedPointer8 = stackArray_54;
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer8 = *(uint32_t *)doublePointer6;
          doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
          unsignedPointer8 = unsignedPointer8 + 1;
        }
        floatValue10 = (long double)WeaponType_GetConfig();
        floatValue10 = -floatValue10;
        unsignedValue4 = extraOutputRegister;
      }
      floatValue2 = *(float *)(parameter1 + 0x70);
      unsignedValue3 = ((uint32_t)(((uint64_t)(unsignedValue4) << 16) | ((uint64_t)((uint16_t)(floatValue1 < floatValue2) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue2)) << 10
                             | (uint16_t)(floatValue1 == floatValue2) << 0xe) & 0xFFFFULL)));
      if (floatValue1 < floatValue2) {
        floatValue9 = (long double)*(float *)(parameter1 + 0x74);
        unsignedValue3 = ((uint32_t)(((uint64_t)(unsignedValue4) << 16) | ((uint64_t)((uint16_t)(floatValue10 < floatValue9) << 8 |
                               (uint16_t)(NAN(floatValue10) || NAN(floatValue9)) << 10 |
                               (uint16_t)(floatValue10 == floatValue9) << 0xe) & 0xFFFFULL)));
        if (floatValue10 < floatValue9) {
          *(float *)(parameter1 + 0x74) = (float)floatValue10;
          *(float *)(parameter1 + 0x70) = floatValue1;
          *(uint32_t *)(parameter1 + 0x80) = parameter2;
          return ((uint32_t)(((uint64_t)((int3)((uint32_t)unsignedValue3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return unsignedValue3;
}
