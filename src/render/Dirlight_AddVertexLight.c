/*
 * Project I.G.I. (2000) - decompiled function 00526150
 *
 * Name      : Dirlight_AddVertexLight
 * Module    : render
 * Signature : void Dirlight_AddVertexLight(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_AddVertexLight(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float *floatPointer3;
  float *floatPointer4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t *pointerValue8;
  int32_t integerValue9;
  int32_t *pointerValue10;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;

  pointerValue8 = parameter2;
  pointerValue10 = (int32_t *)(*(int32_t *)(parameter2[1] + 200) + 4 + *parameter2 * 0xc);
  parameter2 = (int32_t *)0x0;
  do {
    if (parameter2 == (int32_t *)0x0) {
      stackFloatValue_24 = *(float *)(parameter1 + 0x30);
      stackFloatValue_20 = *(float *)(parameter1 + 0x34);
      stackFloatValue_1c = *(float *)(parameter1 + 0x38);
    }
    else if (parameter2 == (int32_t *)0x1) {
      stackFloatValue_24 = *(float *)(parameter1 + 0x3c);
      stackFloatValue_20 = *(float *)(parameter1 + 0x40);
      stackFloatValue_1c = *(float *)(parameter1 + 0x44);
    }
    integerValue9 = 0;
    floatValue5 = *(float *)(*(int32_t *)(pointerValue8[1] + 0x88) + 8) * 0.00024414062;
    integerValue1 = pointerValue10[2];
    floatValue5 = floatValue5 + floatValue5;
    floatValue5 = floatValue5 * floatValue5;
    stackFloatValue_24 = floatValue5 * stackFloatValue_24;
    stackFloatValue_20 = floatValue5 * stackFloatValue_20;
    stackFloatValue_1c = floatValue5 * stackFloatValue_1c;
    if (0 < integerValue1) {
      do {
        integerValue2 = *pointerValue10;
        floatValue5 = stackFloatValue_24 * *(float *)(integerValue2 + integerValue9 * 4);
        floatValue6 = stackFloatValue_20 * *(float *)(integerValue2 + integerValue9 * 4);
        floatValue7 = stackFloatValue_1c * *(float *)(integerValue2 + integerValue9 * 4);
        integerValue2 = *(int32_t *)(pointerValue10[1] + integerValue9 * 4);
        integerValue9 = integerValue9 + 1;
        floatPointer3 = *(float **)(pointerValue8[2] + integerValue2 * 4);
        floatPointer4 = *(float **)(pointerValue8[3] + integerValue2 * 4);
        floatValue6 = floatValue6 + floatValue6;
        floatValue7 = floatValue7 + floatValue7;
        floatValue5 = (floatValue5 + floatValue5) * 0.5;
        *floatPointer3 = floatValue5 + *floatPointer3;
        floatPointer3[1] = floatValue6 * 0.5 + floatPointer3[1];
        floatPointer3[2] = floatValue7 * 0.5 + floatPointer3[2];
        *floatPointer4 = floatValue5 + *floatPointer4;
        floatPointer4[1] = floatValue6 * 0.5 + floatPointer4[1];
        floatPointer4[2] = floatValue7 * 0.5 + floatPointer4[2];
      } while (integerValue9 < integerValue1);
    }
    pointerValue10 = pointerValue10 + 3;
    parameter2 = (int32_t *)((int32_t)parameter2 + 1);
  } while ((int32_t)parameter2 < 1);
  return;
}
