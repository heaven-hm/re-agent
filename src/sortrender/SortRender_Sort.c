/*
 * Project I.G.I. (2000) - decompiled function 004B7160
 *
 * Name      : SortRender_Sort
 * Module    : sortrender
 * Signature : void SortRender_Sort(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

void SortRender_Sort(uint32_t *parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint8_t byteValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  int32_t *pointerValue10;
  uint32_t *unsignedPointer11;
  int32_t integerValue12;
  int32_t localValue_1018 [256];
  int32_t aiStack_c18 [256];
  int32_t aiStack_818 [256];
  int32_t aiStack_418 [256];
  uint32_t *localValue_18;
  int32_t localValue_14;

  Unresolved_004A54A0();
  pointerValue10 = localValue_1018;
  for (integerValue6 = 0x400; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *pointerValue10 = 0;
    pointerValue10 = pointerValue10 + 1;
  }
  if (0 < parameter2) {
    unsignedPointer9 = parameter1 + 2;
    integerValue6 = parameter2;
    do {
      unsignedValue4 = *unsignedPointer9;
      if ((unsignedValue4 & 0x80000000) == 0) {
        unsignedValue4 = unsignedValue4 ^ 0x7fffffff;
      }
      *unsignedPointer9 = unsignedValue4;
      unsignedPointer9 = unsignedPointer9 + 3;
      localValue_1018[unsignedValue4 & 0xff] = localValue_1018[unsignedValue4 & 0xff] + 1;
      unsignedValue7 = unsignedValue4 >> 8 & 0xff;
      aiStack_c18[unsignedValue7] = aiStack_c18[unsignedValue7] + 1;
      unsignedValue7 = unsignedValue4 >> 0x10 & 0xff;
      aiStack_818[unsignedValue7] = aiStack_818[unsignedValue7] + 1;
      integerValue6 = integerValue6 + -1;
      aiStack_418[unsignedValue4 >> 0x18] = aiStack_418[unsignedValue4 >> 0x18] + 1;
    } while (integerValue6 != 0);
  }
  pointerValue10 = localValue_1018;
  integerValue6 = 4;
  do {
    integerValue12 = 0x100;
    integerValue8 = 0;
    do {
      integerValue2 = *pointerValue10;
      *pointerValue10 = integerValue8;
      pointerValue10 = pointerValue10 + 1;
      integerValue12 = integerValue12 + -1;
      integerValue8 = integerValue8 + integerValue2;
    } while (integerValue12 != 0);
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  localValue_14 = 0x4b7230;
  Unresolved_004A54A0();
  localValue_18 = aiStack_418 + 0x102;
  pointerValue10 = localValue_1018;
  byteValue5 = 0;
  localValue_14 = 4;
  do {
    unsignedPointer3 = localValue_18;
    if (0 < parameter2) {
      unsignedPointer11 = parameter1;
      integerValue6 = parameter2;
      while( true ) {
        unsignedValue4 = (int32_t)unsignedPointer11[2] >> (byteValue5 & 0x1f) & 0xff;
        unsignedPointer1 = localValue_18 + pointerValue10[unsignedValue4] * 3;
        *unsignedPointer1 = *unsignedPointer11;
        unsignedPointer1[1] = unsignedPointer11[1];
        unsignedPointer1[2] = unsignedPointer11[2];
        pointerValue10[unsignedValue4] = pointerValue10[unsignedValue4] + 1;
        integerValue6 = integerValue6 + -1;
        if (integerValue6 == 0) break;
        unsignedPointer11 = unsignedPointer11 + 3;
      }
    }
    pointerValue10 = pointerValue10 + 0x100;
    byteValue5 = byteValue5 + 8;
    localValue_14 = localValue_14 + -1;
    localValue_18 = parameter1;
    parameter1 = unsignedPointer3;
  } while (localValue_14 != 0);
  return;
}
