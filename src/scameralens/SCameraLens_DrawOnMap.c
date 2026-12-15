/*
 * Project I.G.I. (2000) - decompiled function 00442C60
 *
 * Name      : SCameraLens_DrawOnMap
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_DrawOnMap(int32_t length, uint32_t * arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_DrawOnMap(int32_t length, uint32_t * arg)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double * doublePtr4;
  float * floatPtr5;
  int32_t get;
  int32_t intValue7;
  uint32_t uintValue8;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  if (*(char *)(*(int32_t *)(length + 0x25d0) + 0x170) == '\0') {
    doublePtr4 = (double *)*arg;
    floatValue1 = (float)((long double)*(double *)(length + 0x20) - (long double)*doublePtr4);
    floatValue2 = (float)((long double)*(double *)(length + 0x28) - (long double)doublePtr4[1]);
    floatValue3 = (float)((long double)*(double *)(length + 0x30) - (long double)doublePtr4[2]);
    floatPtr5 = (float *)arg[1];
    stackFloat_18 = floatValue1 * *floatPtr5 + floatValue2 * floatPtr5[3] + floatValue3 * floatPtr5[6];
    stackFloat_14 = floatValue1 * floatPtr5[1] + floatValue2 * floatPtr5[4] + floatValue3 * floatPtr5[7];
    stackFloat_10 = floatValue1 * floatPtr5[2] + floatValue2 * floatPtr5[5] + floatValue3 * floatPtr5[8];
    stackFloat_c = stackFloat_18;
    stackFloat_8 = stackFloat_14;
    stackFloat_4 = stackFloat_10;
    if (*(char *)(*(int32_t *)(length + 0x25d0) + 0x168) == '\0') {
      get = ComputerRes_Get();
      get = get + 0x480;
      uintValue8 = 0;
    }
    else {
      get = ComputerRes_Get();
      uintValue8 = *(uint32_t *)(uintptr_t)(int64_t)((length + 0x25e0));
      get = get + 0x498;
    }
    ComputerObject_Project(&stackFloat_18,&stackFloat_c,arg);
    intValue7 = Sprite_Width(get);
    stackFloat_18 = stackFloat_18 - (float)intValue7 * 0.5;
    intValue7 = Sprite_Height(get);
    stackFloat_14 = stackFloat_14 - (float)intValue7 * 0.5;
    QVertex_DrawFrame(get,stackFloat_18,stackFloat_14,0x43000000,0x43000000,0x43000000,0x3f800000,
                      0x44051eb8,uintValue8,0x400c0000,0xffffffff);
  }
  return 0;
}
