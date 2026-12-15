/*
 * Project I.G.I. (2000) - decompiled function 005008F0
 *
 * Name      : SplineObj_Process
 * Module    : anim
 * Signature : void SplineObj_Process(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 0.6, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_Process(int32_t parameter1)
{
  char characterValue1;
  uint16_t unsignedValue2;
  float floatValue3;
  CodePointer *codePointer4;
  float floatValue5;
  bool byteValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint16_t extraOutputRegister;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  uint32_t unsignedValue11;
  int32_t integerValue12;
  char *codePointer13;
  uint32_t *unsignedPointer14;
  float *floatPointer15;
  char *codePointer16;
  uint32_t *unsignedPointer17;
  float *floatPointer18;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  integerValue9 = *(int32_t *)(parameter1 + 0x14);
  byteValue6 = false;
  integerValue7 = Task_FindPrev(parameter1,globalData_00a7a620);
  if (integerValue7 == 0) {
    integerValue7 = Task_FindNext(parameter1,globalData_00a7a620);
    if (integerValue7 == 0) {
      *(char *)(parameter1 + 0x178) = globalData_00567c74;
      characterValue1 = globalData_00567c74;
      *(uint32_t *)(parameter1 + 0xf8) = 0;
      *(uint32_t *)(parameter1 + 0x100) = 0;
      *(uint32_t *)(parameter1 + 0x108) = 0;
      *(char *)(parameter1 + 0x188) = characterValue1;
      *(uint32_t *)(parameter1 + 0xfc) = 0;
      *(uint32_t *)(parameter1 + 0x104) = 0;
      *(uint32_t *)(parameter1 + 0x10c) = 0;
      *(uint32_t *)(parameter1 + 0x110) = 0x3f800000;
      *(uint32_t *)(parameter1 + 0x114) = 0;
      *(uint32_t *)(parameter1 + 0x118) = 0;
      *(uint32_t *)(parameter1 + 0x11c) = 0;
      *(uint32_t *)(parameter1 + 0x120) = 0x3f800000;
      *(uint32_t *)(parameter1 + 0x124) = 0;
      *(uint32_t *)(parameter1 + 0x128) = 0;
      *(uint32_t *)(parameter1 + 300) = 0;
      *(uint32_t *)(parameter1 + 0x130) = 0x3f800000;
      *(uint32_t *)(parameter1 + 0x134) = 0;
      *(uint8_t *)(parameter1 + 0x1a1) = 0;
      *(uint8_t *)(parameter1 + 0x1a5) = 0;
    }
    else {
      unsignedValue10 = 0xffffffff;
      codePointer13 = (char *)(integerValue7 + 0x178);
      do {
        codePointer16 = codePointer13;
        if (unsignedValue10 == 0) break;
        unsignedValue10 = unsignedValue10 - 1;
        codePointer16 = codePointer13 + 1;
        characterValue1 = *codePointer13;
        codePointer13 = codePointer16;
      } while (characterValue1 != '\0');
      unsignedValue10 = ~unsignedValue10;
      codePointer13 = codePointer16 + -unsignedValue10;
      codePointer16 = (char *)(parameter1 + 0x178);
      for (unsignedValue11 = unsignedValue10 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
        *(uint32_t *)codePointer16 = *(uint32_t *)codePointer13;
        codePointer13 = codePointer13 + 4;
        codePointer16 = codePointer16 + 4;
      }
      for (unsignedValue10 = unsignedValue10 & 3; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
        *codePointer16 = *codePointer13;
        codePointer13 = codePointer13 + 1;
        codePointer16 = codePointer16 + 1;
      }
      unsignedValue10 = 0xffffffff;
      codePointer13 = (char *)(integerValue7 + 0x188);
      do {
        codePointer16 = codePointer13;
        if (unsignedValue10 == 0) break;
        unsignedValue10 = unsignedValue10 - 1;
        codePointer16 = codePointer13 + 1;
        characterValue1 = *codePointer13;
        codePointer13 = codePointer16;
      } while (characterValue1 != '\0');
      unsignedValue10 = ~unsignedValue10;
      codePointer13 = codePointer16 + -unsignedValue10;
      codePointer16 = (char *)(parameter1 + 0x188);
      for (unsignedValue11 = unsignedValue10 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
        *(uint32_t *)codePointer16 = *(uint32_t *)codePointer13;
        codePointer13 = codePointer13 + 4;
        codePointer16 = codePointer16 + 4;
      }
      for (unsignedValue10 = unsignedValue10 & 3; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
        *codePointer16 = *codePointer13;
        codePointer13 = codePointer13 + 1;
        codePointer16 = codePointer16 + 1;
      }
      unsignedPointer14 = (uint32_t *)(integerValue7 + 0xf8);
      unsignedPointer17 = (uint32_t *)(parameter1 + 0xf8);
      for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
        *unsignedPointer17 = *unsignedPointer14;
        unsignedPointer14 = unsignedPointer14 + 1;
        unsignedPointer17 = unsignedPointer17 + 1;
      }
      floatPointer15 = (float *)(integerValue7 + 0x110);
      floatPointer18 = (float *)(parameter1 + 0x110);
      for (integerValue12 = 10; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
        *floatPointer18 = *floatPointer15;
        floatPointer15 = floatPointer15 + 1;
        floatPointer18 = floatPointer18 + 1;
      }
      stackFloatValue_c = *(float *)(parameter1 + 0x110);
      stackFloatValue_4 = *(float *)(parameter1 + 0x128);
      *(uint8_t *)(parameter1 + 0x1a1) = *(uint8_t *)(integerValue7 + 0x1a1);
      floatValue3 = *(float *)(parameter1 + 0x11c);
      if (((stackFloatValue_c != 0.0) || (floatValue3 != 0.0)) || (stackFloatValue_8 = floatValue3, stackFloatValue_4 != 0.0)) {
        floatValue5 = 1.0 / SQRT(stackFloatValue_4 * stackFloatValue_4 + floatValue3 * floatValue3 + stackFloatValue_c * stackFloatValue_c);
        stackFloatValue_c = stackFloatValue_c * floatValue5;
        stackFloatValue_8 = floatValue3 * floatValue5;
        stackFloatValue_4 = stackFloatValue_4 * floatValue5;
      }
      integerValue7 = Task_FindNext(integerValue7,((uint32_t)(((uint64_t)((int16_t)((uint32_t)floatValue3 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      if (integerValue7 == 0) {
        stackFloatValue_c = _globalData_0054e5d4 * stackFloatValue_c;
        stackFloatValue_8 = _globalData_0054e5d4 * stackFloatValue_8;
        stackFloatValue_4 = _globalData_0054e5d4 * stackFloatValue_4;
      }
      else {
        integerValue7 = *(int32_t *)(integerValue7 + 0xf0);
        if (integerValue7 != 0) {
          floatValue3 = *(float *)(integerValue7 + 0x100) - *(float *)(integerValue7 + 0xfc);
          stackFloatValue_c = floatValue3 * stackFloatValue_c;
          stackFloatValue_8 = floatValue3 * stackFloatValue_8;
          stackFloatValue_4 = floatValue3 * stackFloatValue_4;
        }
      }
      byteValue6 = true;
      *(double *)(parameter1 + 0xf8) = (double)((float)*(double *)(parameter1 + 0xf8) - stackFloatValue_c);
      *(double *)(parameter1 + 0x100) = (double)((float)*(double *)(parameter1 + 0x100) - stackFloatValue_8);
      *(double *)(parameter1 + 0x108) = (double)((float)*(double *)(parameter1 + 0x108) - stackFloatValue_4);
    }
  }
  else {
    unsignedValue10 = 0xffffffff;
    codePointer13 = (char *)(integerValue7 + 0x178);
    do {
      codePointer16 = codePointer13;
      if (unsignedValue10 == 0) break;
      unsignedValue10 = unsignedValue10 - 1;
      codePointer16 = codePointer13 + 1;
      characterValue1 = *codePointer13;
      codePointer13 = codePointer16;
    } while (characterValue1 != '\0');
    unsignedValue10 = ~unsignedValue10;
    codePointer13 = codePointer16 + -unsignedValue10;
    codePointer16 = (char *)(parameter1 + 0x178);
    for (unsignedValue11 = unsignedValue10 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
      *(uint32_t *)codePointer16 = *(uint32_t *)codePointer13;
      codePointer13 = codePointer13 + 4;
      codePointer16 = codePointer16 + 4;
    }
    for (unsignedValue10 = unsignedValue10 & 3; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
      *codePointer16 = *codePointer13;
      codePointer13 = codePointer13 + 1;
      codePointer16 = codePointer16 + 1;
    }
    unsignedValue10 = 0xffffffff;
    codePointer13 = (char *)(integerValue7 + 0x188);
    do {
      codePointer16 = codePointer13;
      if (unsignedValue10 == 0) break;
      unsignedValue10 = unsignedValue10 - 1;
      codePointer16 = codePointer13 + 1;
      characterValue1 = *codePointer13;
      codePointer13 = codePointer16;
    } while (characterValue1 != '\0');
    unsignedValue10 = ~unsignedValue10;
    codePointer13 = codePointer16 + -unsignedValue10;
    codePointer16 = (char *)(parameter1 + 0x188);
    for (unsignedValue11 = unsignedValue10 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
      *(uint32_t *)codePointer16 = *(uint32_t *)codePointer13;
      codePointer13 = codePointer13 + 4;
      codePointer16 = codePointer16 + 4;
    }
    for (unsignedValue10 = unsignedValue10 & 3; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
      *codePointer16 = *codePointer13;
      codePointer13 = codePointer13 + 1;
      codePointer16 = codePointer16 + 1;
    }
    unsignedPointer14 = (uint32_t *)(integerValue7 + 0xf8);
    unsignedPointer17 = (uint32_t *)(parameter1 + 0xf8);
    for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
      *unsignedPointer17 = *unsignedPointer14;
      unsignedPointer14 = unsignedPointer14 + 1;
      unsignedPointer17 = unsignedPointer17 + 1;
    }
    floatPointer15 = (float *)(integerValue7 + 0x110);
    floatPointer18 = (float *)(parameter1 + 0x110);
    for (integerValue12 = 10; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
      *floatPointer18 = *floatPointer15;
      floatPointer15 = floatPointer15 + 1;
      floatPointer18 = floatPointer18 + 1;
    }
    floatValue3 = *(float *)(parameter1 + 0x110);
    stackFloatValue_8 = *(float *)(parameter1 + 0x11c);
    *(uint8_t *)(parameter1 + 0x1a1) = *(uint8_t *)(integerValue7 + 0x1a1);
    *(uint8_t *)(parameter1 + 0x1a5) = *(uint8_t *)(integerValue7 + 0x1a5);
    stackFloatValue_4 = *(float *)(parameter1 + 0x128);
    if (((floatValue3 != 0.0) || (stackFloatValue_8 != 0.0)) || (stackFloatValue_4 != 0.0)) {
      floatValue5 = 1.0 / SQRT(stackFloatValue_4 * stackFloatValue_4 + stackFloatValue_8 * stackFloatValue_8 + floatValue3 * floatValue3);
      floatValue3 = floatValue3 * floatValue5;
      stackFloatValue_8 = stackFloatValue_8 * floatValue5;
      stackFloatValue_4 = stackFloatValue_4 * floatValue5;
    }
    integerValue7 = *(int32_t *)(integerValue7 + 0xf0);
    if (integerValue7 == 0) {
      floatValue5 = _globalData_0054e5d4;
    }
    else {
      floatValue5 = *(float *)(integerValue7 + 0x100) - *(float *)(integerValue7 + 0xfc);
    }
    stackFloatValue_8 = floatValue5 * stackFloatValue_8;
    *(double *)(parameter1 + 0xf8) = (double)(floatValue5 * floatValue3 + (float)*(double *)(parameter1 + 0xf8));
    *(double *)(parameter1 + 0x100) = (double)(stackFloatValue_8 + (float)*(double *)(parameter1 + 0x100));
    *(double *)(parameter1 + 0x108) = (double)(floatValue5 * stackFloatValue_4 + (float)*(double *)(parameter1 + 0x108));
  }
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint8_t *)(parameter1 + 0x1a2) = *(uint8_t *)(integerValue9 + 0x4e);
  *(uint32_t *)(parameter1 + 0x198) = *(uint32_t *)(integerValue9 + 0x24);
  *(uint8_t *)(parameter1 + 0x1a4) = 0;
  *(uint8_t *)(parameter1 + 0x1a0) = 0;
  unsignedValue8 = DynObj_Missing(parameter1 + 0x178);
  RigidDynCubeObj_Init_004C5710(globalData_00a44344,parameter1,unsignedValue8);
  *(uint32_t *)(parameter1 + 0x19c) = globalData_00a44344;
  if (byteValue6) {
    integerValue9 = Task_FindNext(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
    unsignedValue2 = *(uint16_t *)(integerValue9 + 0x1c);
    unsignedValue10 = Param_GetChangedEvent();
    codePointer4 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue2 + (unsignedValue10 & 0xff) * 0x180];
    unsignedValue8 = Task_FindNext(parameter1,globalData_00a7a620,0);
    (*codePointer4)(unsignedValue8);
  }
  return;
}
