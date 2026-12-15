/*
 * Project I.G.I. (2000) - decompiled function 004922B0
 *
 * Name      : Direct3D_ListDeviceCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_ListDeviceCB(char *parameter1,uint32_t parameter2,uint32_t *parameter3,int32_t *parameter4)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_ListDeviceCB(char *parameter1,uint32_t parameter2,uint32_t *parameter3,int32_t *parameter4)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  int32_t *pointerValue7;
  char *codePointer8;
  uint32_t *unsignedPointer9;
  int32_t *pointerValue10;

  if (*parameter4 == 1) {
    if ((parameter4[2] != 0) && (integerValue3 = Unresolved_004A5BB0(parameter1,parameter4[2]), integerValue3 == 0)) {
      return 1;
    }
    unsignedValue4 = 0xffffffff;
    pointerValue1 = (int32_t *)(parameter4[5] + *(int32_t *)parameter4[6] * 0x668);
    do {
      codePointer8 = parameter1;
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      codePointer8 = parameter1 + 1;
      characterValue2 = *parameter1;
      parameter1 = codePointer8;
    } while (characterValue2 != '\0');
    unsignedValue4 = ~unsignedValue4;
    pointerValue7 = (int32_t *)(codePointer8 + -unsignedValue4);
    pointerValue10 = pointerValue1 + 0x13e;
    for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *pointerValue10 = *pointerValue7;
      pointerValue7 = pointerValue7 + 1;
      pointerValue10 = pointerValue10 + 1;
    }
    for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(char *)pointerValue10 = (char)*pointerValue7;
      pointerValue7 = (int32_t *)((int32_t)pointerValue7 + 1);
      pointerValue10 = (int32_t *)((int32_t)pointerValue10 + 1);
    }
    unsignedPointer6 = parameter3;
    unsignedPointer9 = (uint32_t *)(pointerValue1 + 0x15e);
    for (integerValue3 = 0x3b; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer9 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer9 = unsignedPointer9 + 1;
    }
    pointerValue7 = parameter4 + 9;
    pointerValue10 = pointerValue1;
    for (integerValue3 = 0x13e; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *pointerValue10 = *pointerValue7;
      pointerValue7 = pointerValue7 + 1;
      pointerValue10 = pointerValue10 + 1;
    }
    pointerValue1[0x199] = *parameter3 >> 0x13 & 1;
    *(int32_t *)parameter4[6] = *(int32_t *)parameter4[6] + 1;
    if (parameter4[2] != 0) {
      return 0;
    }
  }
  return 1;
}
