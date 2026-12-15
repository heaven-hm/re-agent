/*
 * Project I.G.I. (2000) - decompiled function 004E09D0
 *
 * Name      : Shadow_LoadParameters
 * Module    : misc
 * Signature : void Shadow_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Shadow_LoadParameters(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  uint32_t unsignedValue3;
  float floatValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;

  if ((**(int32_t **)(parameter1 + 0x28) != 0) && (**(int32_t **)(parameter1 + 0x2c) != 0)) {
    floatValue2 = (1.0 - **(float **)(parameter1 + 0x30) / *(float *)(parameter1 + 0x38)) * 0.8;
    if (0.3 <= floatValue2) {
      if (0.0 <= floatValue2) {
        if (1.0 < floatValue2) {
          floatValue2 = 1.0;
        }
      }
      else {
        floatValue2 = 0.0;
      }
    }
    else {
      floatValue2 = 0.3;
    }
    floatPointer1 = (float *)(parameter1 + 0x118);
    *floatPointer1 = globalData_00548708;
    *(uint32_t *)(parameter1 + 0x11c) = globalData_0054870c;
    *(uint32_t *)(parameter1 + 0x120) = globalData_00548710;
    *floatPointer1 = floatValue2 * *floatPointer1;
    *(float *)(parameter1 + 0x11c) = floatValue2 * *(float *)(parameter1 + 0x11c);
    *(float *)(parameter1 + 0x120) = floatValue2 * *(float *)(parameter1 + 0x120);
    Matrix_SetDirection(&stackFloatValue_28,*(uint32_t *)(parameter1 + 0x34));
    floatValue4 = -*(float *)(parameter1 + 0x3c);
    *(float *)(parameter1 + 0x4c) = floatValue4;
    *(float *)(parameter1 + 0x5c) = floatValue4;
    *(float *)(parameter1 + 100) = floatValue4;
    floatValue2 = *(float *)(parameter1 + 0x3c);
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x3c);
    *(float *)(parameter1 + 0x68) = floatValue4;
    stackFloatValue_10 = stackFloatValue_10 * 10.0;
    *(uint32_t *)(parameter1 + 0x44) = unsignedValue3;
    *(uint32_t *)(parameter1 + 0x48) = 0x41200000;
    *(uint32_t *)(parameter1 + 0x54) = 0x41200000;
    *(uint32_t *)(parameter1 + 0x60) = 0x41200000;
    *(uint32_t *)(parameter1 + 0x6c) = 0x41200000;
    *(uint32_t *)(parameter1 + 0x40) = unsignedValue3;
    *(uint32_t *)(parameter1 + 0x50) = unsignedValue3;
    *(uint32_t *)(parameter1 + 0x58) = unsignedValue3;
    stackFloatValue_c = stackFloatValue_c * 10.0;
    *(float *)(parameter1 + 0x40) = floatValue2 * stackFloatValue_28 + floatValue2 * stackFloatValue_1c + stackFloatValue_10;
    stackFloatValue_8 = stackFloatValue_8 * 10.0;
    *(float *)(parameter1 + 0x44) = floatValue2 * stackFloatValue_24 + floatValue2 * stackFloatValue_18 + stackFloatValue_c;
    *(float *)(parameter1 + 0x48) = floatValue2 * stackFloatValue_20 + floatValue2 * stackFloatValue_14 + stackFloatValue_8;
    *(float *)(parameter1 + 0x4c) = floatValue4 * stackFloatValue_28 + floatValue2 * stackFloatValue_1c + stackFloatValue_10;
    *(float *)(parameter1 + 0x50) = floatValue4 * stackFloatValue_24 + floatValue2 * stackFloatValue_18 + stackFloatValue_c;
    *(float *)(parameter1 + 0x54) = floatValue4 * stackFloatValue_20 + floatValue2 * stackFloatValue_14 + stackFloatValue_8;
    *(float *)(parameter1 + 0x58) = floatValue2 * stackFloatValue_28 + floatValue4 * stackFloatValue_1c + stackFloatValue_10;
    *(float *)(parameter1 + 0x5c) = floatValue2 * stackFloatValue_24 + floatValue4 * stackFloatValue_18 + stackFloatValue_c;
    *(float *)(parameter1 + 0x60) = floatValue2 * stackFloatValue_20 + floatValue4 * stackFloatValue_14 + stackFloatValue_8;
    *(float *)(parameter1 + 100) = floatValue4 * stackFloatValue_28 + floatValue4 * stackFloatValue_1c + stackFloatValue_10;
    *(float *)(parameter1 + 0x68) = floatValue4 * stackFloatValue_24 + floatValue4 * stackFloatValue_18 + stackFloatValue_c;
    *(float *)(parameter1 + 0x6c) = floatValue4 * stackFloatValue_20 + floatValue4 * stackFloatValue_14 + stackFloatValue_8;
    unsignedPointer6 = *(uint32_t **)(parameter1 + 0x24);
    unsignedPointer7 = (uint32_t *)(*(int32_t *)(parameter1 + 0x74) + 0x20);
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer7 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    *(uint32_t *)(parameter1 + 0xc0) = *(uint32_t *)(parameter1 + 0x70);
    *(uint32_t *)(parameter1 + 0x110) = *(uint32_t *)(parameter1 + 0x70);
    (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(parameter1 + 0x74) + 0x1c) * 4))
              (*(int32_t *)(parameter1 + 0x74),0);
  }
  return;
}
