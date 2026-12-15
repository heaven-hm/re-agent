/*
 * Project I.G.I. (2000) - decompiled function 00467F30
 *
 * Name      : ComputerObject_DrawMarker
 * Module    : menu
 * Signature : void ComputerObject_DrawMarker(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_DrawMarker(uint32_t *parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  double *doublePointer6;
  double *doublePointer7;
  float *floatPointer8;
  uint32_t *unsignedPointer9;
  float localValue_34;
  uint8_t localValue_30 [4];
  uint8_t localValue_2c [4];
  float localValue_28;
  float localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  unsignedPointer9 = parameter1;
  integerValue5 = parameter1[7];
  if (integerValue5 != -1) {
    parameter1 = (uint32_t *)parameter1[5];
    if ((float)parameter1 < 3072.0) {
      parameter1 = (uint32_t *)0x45400000;
    }
    doublePointer6 = (double *)unsignedPointer9[3];
    doublePointer7 = (double *)*unsignedPointer9;
    floatValue2 = (float)((long double)*doublePointer6 - (long double)*doublePointer7);
    floatValue3 = (float)((long double)doublePointer6[1] - (long double)doublePointer7[1]);
    floatValue4 = (float)((long double)doublePointer6[2] - (long double)doublePointer7[2]);
    floatPointer8 = (float *)unsignedPointer9[1];
    localValue_18 = floatValue2 * *floatPointer8 + floatValue3 * floatPointer8[3] + floatValue4 * floatPointer8[6];
    localValue_14 = floatValue2 * floatPointer8[1] + floatValue3 * floatPointer8[4] + floatValue4 * floatPointer8[7];
    localValue_10 = floatValue2 * floatPointer8[2] + floatValue3 * floatPointer8[5] + floatValue4 * floatPointer8[8];
    integerValue1 = unsignedPointer9[8] * 0xc;
    localValue_c = localValue_18;
    localValue_8 = localValue_14;
    localValue_4 = localValue_10;
    ComputerObject_Project(&localValue_18,&localValue_c,unsignedPointer9);
    localValue_28 = (float)parameter1;
    localValue_24 = (float)parameter1;
    TransContext_ScaleSize(&localValue_20,&localValue_28,localValue_4);
    Mat33_ToEulerAngles(unsignedPointer9[4],localValue_2c,localValue_30,&localValue_34);
    QVertex_DrawPolyline
              ((&globalPointer_globalData_0053f5f0)[integerValue5 * 2],*(uint32_t *)(&globalData_0053f5f4 + integerValue5 * 8),localValue_18,
               localValue_14,0x44051eb8,*(uint32_t *)(&globalData_0053f608 + integerValue1),
               *(uint32_t *)(&globalData_0053f60c + integerValue1),*(uint32_t *)(&globalData_0053f610 + integerValue1),
               0x3f400000,-localValue_34,localValue_20,localValue_1c,0x400c0000,0xffffffff);
  }
  return;
}
