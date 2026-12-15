/*
 * Project I.G.I. (2000) - decompiled function 005045F0
 *
 * Name      : AreaActivate_Changed
 * Module    : world
 * Signature : void AreaActivate_Changed(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AreaActivate_Changed(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  double doubleValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  double *doublePointer12;
  uint32_t *unsignedPointer13;
  uint32_t localValue_68 [2];
  double localValue_60;
  double localValue_58;
  double localValue_50;
  double localValue_48;
  uint64_t localValue_40;
  double localValue_38;
  uint64_t localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  localValue_28 = -1.7976931348623157e+308;
  localValue_50 = 1.7976931348623157e+308;
  localValue_48 = 1.7976931348623157e+308;
  igi_subpiece32((const void *)&(localValue_40), 0) = 0xffffffff;
  igi_subpiece32((const void *)&(localValue_40), 4) = 0x7fefffff;
  localValue_38 = -1.7976931348623157e+308;
  igi_subpiece32((const void *)&(localValue_30), 0) = 0xffffffff;
  igi_subpiece32((const void *)&(localValue_30), 4) = 0xffefffff;
  *(uint32_t *)(parameter1 + 0xac) = 0;
  doubleValue3 = -1.7976931348623157e+308;
  if (*(int32_t *)(parameter1 + 0xb0) != 0) {
    unsignedValue9 = Script_EvalExpr(*(int32_t *)(parameter1 + 0xb0));
    *(uint32_t *)(parameter1 + 0xac) = unsignedValue9;
    doubleValue3 = localValue_28;
  }
  floatPointer1 = (float *)(parameter1 + 0x90);
  *floatPointer1 = *(float *)(parameter1 + 0x9c);
  *(uint32_t *)(parameter1 + 0x94) = *(uint32_t *)(parameter1 + 0xa0);
  *(uint32_t *)(parameter1 + 0x98) = *(uint32_t *)(parameter1 + 0xa4);
  floatValue2 = *floatPointer1;
  floatValue4 = *(float *)(parameter1 + 0x94) * 0.5;
  *floatPointer1 = floatValue2 * 0.5;
  unsignedValue11 = 0;
  floatValue5 = *(float *)(parameter1 + 0x98) * 0.5;
  *(float *)(parameter1 + 0x94) = floatValue4;
  *(float *)(parameter1 + 0x98) = floatValue5;
  do {
    floatValue6 = (float)(int32_t)((unsignedValue11 & 1) * -2 + 1) * floatValue2 * 0.5;
    floatValue7 = (float)(int32_t)(1 - (unsignedValue11 & 2)) * floatValue4;
    localValue_60 = (double)floatValue7;
    floatValue8 = (float)(int32_t)(1 - ((int32_t)unsignedValue11 >> 1 & 2U)) * floatValue5;
    localValue_58 = (double)floatValue8;
    localValue_20 = (double)(*(float *)(parameter1 + 0x68) * floatValue6 +
                       *(float *)(parameter1 + 0x70) * floatValue8 + *(float *)(parameter1 + 0x6c) * floatValue7);
    localValue_18 = (double)(*(float *)(parameter1 + 0x74) * floatValue6 +
                       *(float *)(parameter1 + 0x7c) * floatValue8 + *(float *)(parameter1 + 0x78) * floatValue7);
    localValue_10 = (double)(*(float *)(parameter1 + 0x80) * floatValue6 +
                       *(float *)(parameter1 + 0x88) * floatValue8 + *(float *)(parameter1 + 0x84) * floatValue7);
    doublePointer12 = &localValue_20;
    unsignedPointer13 = localValue_68;
    for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *unsignedPointer13 = *(uint32_t *)doublePointer12;
      doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
      unsignedPointer13 = unsignedPointer13 + 1;
    }
    localValue_20 = localValue_20 + *(double *)(parameter1 + 0x50);
    localValue_60 = localValue_60 + *(double *)(parameter1 + 0x58);
    localValue_58 = localValue_58 + *(double *)(parameter1 + 0x60);
    if (localValue_20 <= localValue_50) {
      localValue_50 = localValue_20;
    }
    if (localValue_60 <= localValue_48) {
      localValue_48 = localValue_60;
    }
    if (localValue_58 <= localValue_40) {
      localValue_40 = localValue_58;
    }
    if (localValue_38 <= localValue_20) {
      localValue_38 = localValue_20;
    }
    if (localValue_30 <= localValue_60) {
      localValue_30 = localValue_60;
    }
    if (doubleValue3 <= localValue_58) {
      doubleValue3 = localValue_58;
    }
    unsignedValue11 = unsignedValue11 + 1;
  } while ((int32_t)unsignedValue11 < 8);
  localValue_28 = doubleValue3;
  doublePointer12 = &localValue_50;
  unsignedPointer13 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer13 = *(uint32_t *)doublePointer12;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    unsignedPointer13 = unsignedPointer13 + 1;
  }
  doublePointer12 = &localValue_38;
  unsignedPointer13 = (uint32_t *)(parameter1 + 0x38);
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer13 = *(uint32_t *)doublePointer12;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
    unsignedPointer13 = unsignedPointer13 + 1;
  }
  return;
}
