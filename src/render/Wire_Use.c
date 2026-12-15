/*
 * Project I.G.I. (2000) - decompiled function 0043F560
 *
 * Name      : Wire_Use
 * Module    : render
 * Signature : void Wire_Use(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Wire_Use(int32_t parameter1,int32_t parameter2)
{
  double doubleValue1;
  double doubleValue2;
  int32_t integerValue3;
  double *doublePointer4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;
  double stackDoubleValue_88;
  double stackDoubleValue_80;
  double stackDoubleValue_78;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  float stackFloatValue_64;
  float stackFloatValue_60;
  float stackFloatValue_5c;
  float stackFloatValue_58;
  float stackFloatValue_54;
  float stackFloatValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  uint8_t stackArray_30 [4];
  float stackFloatValue_2c;
  uint8_t stackArray_24 [4];
  float stackFloatValue_20;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;

  Wire_GetMatrix(&stackFloatValue_70,parameter1);
  doubleValue1 = *(double *)(parameter2 + 8) - *(double *)(parameter1 + 0x20);
  stackDoubleValue_10 = *(double *)(parameter2 + 0x10) - *(double *)(parameter1 + 0x28);
  doubleValue2 = *(double *)(parameter2 + 0x18) - *(double *)(parameter1 + 0x30);
  stackDoubleValue_88 = (double)stackFloatValue_70 * doubleValue1 + (double)stackFloatValue_64 * stackDoubleValue_10 + (double)stackFloatValue_58 * doubleValue2;
  stackDoubleValue_80 = (double)stackFloatValue_6c * doubleValue1 + (double)stackFloatValue_60 * stackDoubleValue_10 + (double)stackFloatValue_54 * doubleValue2;
  stackDoubleValue_78 = (double)stackFloatValue_68 * doubleValue1 + (double)stackFloatValue_5c * stackDoubleValue_10 + (double)stackFloatValue_50 * doubleValue2;
  doublePointer4 = &stackDoubleValue_88;
  unsignedPointer5 = stackArray_18;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  Model_GetLocalPoint(stackArray_30,parameter1,0);
  Model_GetLocalPoint(stackArray_24,parameter1,1);
  if (stackFloatValue_2c <= (float)stackDoubleValue_80) {
    if ((float)stackDoubleValue_80 <= stackFloatValue_20) {
      stackFloatValue_2c = (float)stackDoubleValue_10;
    }
    else {
      stackFloatValue_2c = stackFloatValue_20;
    }
  }
  stackDoubleValue_88 = (double)(stackFloatValue_6c * stackFloatValue_2c);
  stackDoubleValue_80 = (double)(stackFloatValue_60 * stackFloatValue_2c);
  stackDoubleValue_78 = (double)(stackFloatValue_54 * stackFloatValue_2c);
  doublePointer4 = &stackDoubleValue_88;
  doublePointer6 = &stackDoubleValue_48;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)doublePointer6 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  stackDoubleValue_48 = (double)(stackFloatValue_6c * stackFloatValue_2c) + *(double *)(parameter1 + 0x20);
  stackDoubleValue_40 = stackDoubleValue_40 + *(double *)(parameter1 + 0x28);
  stackDoubleValue_38 = stackDoubleValue_38 + *(double *)(parameter1 + 0x30);
  UseQuery_Consider(parameter2,parameter1,&stackDoubleValue_48);
  return;
}
