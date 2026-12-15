/*
 * Project I.G.I. (2000) - decompiled function 00442C60
 *
 * Name      : SCameraLens_DrawOnMap
 * Module    : scameralens
 * Signature : void SCameraLens_DrawOnMap(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_DrawOnMap(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double *doublePointer4;
  float *floatPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  if (*(char *)(*(int32_t *)(parameter1 + 0x25d0) + 0x170) == '\0') {
    doublePointer4 = (double *)*parameter2;
    floatValue1 = (float)((long double)*(double *)(parameter1 + 0x20) - (long double)*doublePointer4);
    floatValue2 = (float)((long double)*(double *)(parameter1 + 0x28) - (long double)doublePointer4[1]);
    floatValue3 = (float)((long double)*(double *)(parameter1 + 0x30) - (long double)doublePointer4[2]);
    floatPointer5 = (float *)parameter2[1];
    stackFloatValue_18 = floatValue1 * *floatPointer5 + floatValue2 * floatPointer5[3] + floatValue3 * floatPointer5[6];
    stackFloatValue_14 = floatValue1 * floatPointer5[1] + floatValue2 * floatPointer5[4] + floatValue3 * floatPointer5[7];
    stackFloatValue_10 = floatValue1 * floatPointer5[2] + floatValue2 * floatPointer5[5] + floatValue3 * floatPointer5[8];
    stackFloatValue_c = stackFloatValue_18;
    stackFloatValue_8 = stackFloatValue_14;
    stackFloatValue_4 = stackFloatValue_10;
    if (*(char *)(*(int32_t *)(parameter1 + 0x25d0) + 0x168) == '\0') {
      integerValue6 = ComputerRes_Get();
      integerValue6 = integerValue6 + 0x480;
      unsignedValue8 = 0;
    }
    else {
      integerValue6 = ComputerRes_Get();
      unsignedValue8 = *(uint32_t *)(parameter1 + 0x25e0);
      integerValue6 = integerValue6 + 0x498;
    }
    ComputerObject_Project(&stackFloatValue_18,&stackFloatValue_c,parameter2);
    integerValue7 = Sprite_Width(integerValue6);
    stackFloatValue_18 = stackFloatValue_18 - (float)integerValue7 * 0.5;
    integerValue7 = Sprite_Height(integerValue6);
    stackFloatValue_14 = stackFloatValue_14 - (float)integerValue7 * 0.5;
    QVertex_DrawFrame(integerValue6,stackFloatValue_18,stackFloatValue_14,0x43000000,0x43000000,0x43000000,0x3f800000,
                      0x44051eb8,unsignedValue8,0x400c0000,0xffffffff);
  }
  return;
}
