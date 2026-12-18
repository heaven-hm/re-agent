/*
 * Project I.G.I. (2000) - decompiled function 00442C60
 *
 * Name      : SCameraLens_DrawOnMap
 * Module    : scameralens
 * Signature : void SCameraLens_DrawOnMap(SCameraLens * sCameraLens, void ** dataPtr)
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

void SCameraLens_DrawOnMap(SCameraLens * sCameraLens, void ** dataPtr)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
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
    ComputerObject_Project((float *)(uintptr_t)(&stackFloat_18), (float *)(uintptr_t)(&stackFloat_c), (MapQuery *)(uintptr_t)(arg));
    intValue7 = Sprite_Width((Sprite *)(uintptr_t)(get));
    stackFloat_18 = stackFloat_18 - (float)intValue7 * 0.5;
    intValue7 = Sprite_Height((Sprite *)(uintptr_t)(get));
    stackFloat_14 = stackFloat_14 - (float)intValue7 * 0.5;
    QVertex_DrawFrame((Sprite *)(uintptr_t)(get), (float)(stackFloat_18), (float)(stackFloat_14), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0x3f800000), (float)(0x44051eb8), (int)(uintValue8), (unsigned int)(0x400c0000), (int)(0xffffffff));
  }
  return;

}
