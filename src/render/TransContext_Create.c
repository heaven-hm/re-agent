/*
 * Project I.G.I. (2000) - decompiled function 00497D70
 *
 * Name      : TransContext_Create
 * Module    : render
 * Signature : void TransContext_Create(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,float parameter4)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_Create(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,float parameter4)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  long double floatValue5;
  uint32_t localValue_28 [4];
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  unsignedPointer3 = parameter1;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  localValue_28[0] = *parameter1;
  localValue_28[1] = parameter1[3];
  localValue_28[2] = parameter1[6];
  localValue_28[3] = parameter1[1];
  localValue_18 = parameter1[4];
  localValue_14 = parameter1[7];
  localValue_10 = parameter1[2];
  localValue_c = parameter1[5];
  localValue_8 = parameter1[8];
  localValue_4 = parameter1[9];
  unsignedPointer3 = localValue_28;
  unsignedPointer4 = parameter1;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedPointer3 = parameter1 + 10;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  parameter1[0x10] = parameter4;
  parameter4 = _globalData_00bcabc4 * parameter4;
  floatValue5 = (long double)Display_GetAspect();
  parameter1[0x11] = (float)((long double)parameter4 / (floatValue5 * (long double)_globalData_00bcabc0));
  parameter1[0x12] = _globalData_00bcabc8 / (float)parameter1[0x10];
  floatValue5 = (long double)Display_GetAspect();
  parameter1[0x13] = (float)(floatValue5 * (long double)(float)parameter1[0x12]);
  parameter1[0x14] = globalData_00bcabb8 + _globalData_00bcabc8;
  floatValue1 = globalData_00bcabbc + _globalData_00bcabcc;
  parameter1[0x16] = 1;
  parameter1[0x18] = 1;
  parameter1[0x15] = floatValue1;
  return;
}
