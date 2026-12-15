/*
 * Project I.G.I. (2000) - decompiled function 0050E520
 *
 * Name      : D3DQVertex_ClipStrip
 * Module    : core
 * Signature : void D3DQVertex_ClipStrip(int32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_ClipStrip(int32_t *parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  float *floatPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;
  int32_t *pointerValue8;
  float *floatPointer9;
  float afStack_1a8 [10];
  float afStack_180 [10];
  float afStack_158 [10];
  uint32_t stackUnsignedValue_130;
  CodePointer *stackCodePointer_12c;
  int32_t *piStack_128;
  int32_t localValue_114;
  int32_t localValue_110;
  int32_t localValue_10c [9];
  uint8_t *localValue_e8;
  float afStack_e4 [9];
  uint32_t stackArray_c0 [21];
  uint8_t localValue_6c [108];

  pointerValue7 = parameter1;
  pointerValue8 = localValue_10c + 5;
  for (integerValue2 = 5; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue8 = *pointerValue7;
    pointerValue7 = pointerValue7 + 1;
    pointerValue8 = pointerValue8 + 1;
  }
  unsignedValue6 = 0;
  localValue_e8 = localValue_6c;
  localValue_10c[8] = 3;
  localValue_110 = 0;
  if (0 < parameter1[3]) {
    localValue_114 = 0;
    do {
      floatPointer3 = (float *)(localValue_114 + parameter1[4]);
      unsignedValue6 = unsignedValue6 & (2 < (int32_t)unsignedValue6) - 1;
      floatValue1 = floatPointer3[2];
      stackArray_c0[unsignedValue6 * 10] =
           (((uint32_t)(globalData_00bcabdc + 1.0 < floatPointer3[1]) * 2 | (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPointer3)) << 1
           | (uint32_t)(floatPointer3[1] < globalData_00bcabd4)) << 1 |
           (uint32_t)(*(float *)(localValue_114 + parameter1[4]) < globalData_00bcabd0);
      afStack_e4[unsignedValue6 * 10] = *floatPointer3;
      afStack_e4[unsignedValue6 * 10 + 1] = floatPointer3[1];
      afStack_e4[unsignedValue6 * 10 + 2] = 1.0 / floatValue1;
      afStack_e4[unsignedValue6 * 10 + 3] = (1.0 / floatValue1) * floatPointer3[3];
      afStack_e4[unsignedValue6 * 10 + 4] = floatPointer3[4] * afStack_e4[unsignedValue6 * 10 + 2];
      afStack_e4[unsignedValue6 * 10 + 5] = floatPointer3[5] * afStack_e4[unsignedValue6 * 10 + 2];
      afStack_e4[unsignedValue6 * 10 + 6] = floatPointer3[6] * afStack_e4[unsignedValue6 * 10 + 2];
      afStack_e4[unsignedValue6 * 10 + 7] = floatPointer3[7] * afStack_e4[unsignedValue6 * 10 + 2];
      afStack_e4[unsignedValue6 * 10 + 8] = floatPointer3[8] * afStack_e4[unsignedValue6 * 10 + 2];
      if (0x24 < localValue_114) {
        localValue_10c[1] = 2;
        localValue_10c[4] = 2;
        piStack_128 = localValue_10c + 5;
        localValue_10c[0] = 1;
        localValue_10c[2] = 0;
        localValue_10c[3] = 1;
        stackCodePointer_12c = D3DQVertex_EmitTriangle;
        stackUnsignedValue_130 = globalData_00bcadc0;
        integerValue2 = localValue_10c[unsignedValue6 + 1];
        floatPointer3 = afStack_e4 + localValue_10c[unsignedValue6 + 2] * 10;
        floatPointer9 = afStack_158;
        for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *floatPointer9 = *floatPointer3;
          floatPointer3 = floatPointer3 + 1;
          floatPointer9 = floatPointer9 + 1;
        }
        integerValue4 = localValue_10c[unsignedValue6];
        floatPointer3 = afStack_e4 + integerValue2 * 10;
        floatPointer9 = afStack_180;
        for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *floatPointer9 = *floatPointer3;
          floatPointer3 = floatPointer3 + 1;
          floatPointer9 = floatPointer9 + 1;
        }
        floatPointer3 = afStack_e4 + integerValue4 * 10;
        floatPointer9 = afStack_1a8;
        for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
          *floatPointer9 = *floatPointer3;
          floatPointer3 = floatPointer3 + 1;
          floatPointer9 = floatPointer9 + 1;
        }
        QVertex_ClipTriangle();
      }
      localValue_110 = localValue_110 + 1;
      localValue_114 = localValue_114 + 0x24;
      unsignedValue6 = unsignedValue6 + 1;
    } while (localValue_110 < parameter1[3]);
  }
  return;
}
