/*
 * Project I.G.I. (2000) - decompiled function 00530CD0
 *
 * Name      : ParticleSystem_Draw
 * Module    : fx
 * Signature : void ParticleSystem_Draw(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ParticleSystem_Draw(int32_t parameter1)
{
  CodePointer *codePointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;
  int32_t stackIntegerValue_84;
  int32_t stackIntegerValue_80;
  int32_t stackIntegerValue_68;
  int32_t stackIntegerValue_64;
  int32_t stackIntegerValue_60;
  uint32_t localValue_50;
  uint64_t stackUnsignedValue_38;
  uint64_t stackUnsignedValue_30;
  uint64_t stackUnsignedValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;

  if (*(char *)(parameter1 + 0xb4) != '\0') {
    unsignedPointer8 = &globalData_00bcab08;
    unsignedPointer11 = (uint32_t *)(parameter1 + 0x88);
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer11 = *unsignedPointer8;
      unsignedPointer8 = unsignedPointer8 + 1;
      unsignedPointer11 = unsignedPointer11 + 1;
    }
    *(uint8_t *)(parameter1 + 0xb4) = 0;
  }
  *(float *)(parameter1 + 0xa0) =
       (float)((long double)_globalData_00bcab08 - (long double)*(double *)(parameter1 + 0x88));
  codePointer1 = *(CodePointer **)(parameter1 + 0xac);
  *(float *)(parameter1 + 0xa4) =
       (float)((long double)_globalData_00bcab10 - (long double)*(double *)(parameter1 + 0x90));
  *(float *)(parameter1 + 0xa8) =
       (float)((long double)_globalData_00bcab18 - (long double)*(double *)(parameter1 + 0x98));
  unsignedPointer8 = &globalData_00bcab08;
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x88);
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer11 = *unsignedPointer8;
    unsignedPointer8 = unsignedPointer8 + 1;
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  if (codePointer1 != (CodePointer *)0x0) {
    (*codePointer1)(parameter1);
  }
  localValue_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab08);
  unsignedValue3 = ~*(uint32_t *)(parameter1 + 0x70);
  unsignedValue7 = localValue_50 & unsignedValue3;
  localValue_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab10);
  unsignedValue9 = localValue_50 & unsignedValue3;
  localValue_50 = (uint32_t)(int64_t)ROUND(_globalData_00bcab18);
  integerValue2 = *(int32_t *)(parameter1 + 0x78);
  integerValue5 = *(int32_t *)(parameter1 + 0x6c) * 2 + -1;
  if (0 < integerValue5) {
    integerValue6 = *(int32_t *)(parameter1 + 0x6c) * integerValue2;
    stackIntegerValue_80 = unsignedValue7 + integerValue6;
    stackIntegerValue_60 = integerValue5;
    do {
      stackIntegerValue_84 = integerValue6 + unsignedValue9;
      stackIntegerValue_64 = integerValue5;
      do {
        integerValue10 = integerValue2 / 2 + integerValue6 + (localValue_50 & unsignedValue3);
        stackIntegerValue_68 = integerValue5;
        do {
          stackDoubleValue_10 = (double)integerValue10;
          stackDoubleValue_18 = (double)stackIntegerValue_84;
          stackDoubleValue_20 = (double)stackIntegerValue_80;
          integerValue4 = ParticleSystem_IsVisible(&stackDoubleValue_20,*(uint32_t *)(parameter1 + 0x84));
          if (integerValue4 != 0) {
            stackUnsignedValue_28 = (double)integerValue10;
            stackUnsignedValue_30 = (double)stackIntegerValue_84;
            stackUnsignedValue_38 = (double)stackIntegerValue_80;
            (**(CodePointer **)(parameter1 + 0xb0))(parameter1,&stackUnsignedValue_38);
          }
          integerValue10 = integerValue10 + -integerValue2;
          stackIntegerValue_68 = stackIntegerValue_68 + -1;
        } while (stackIntegerValue_68 != 0);
        stackIntegerValue_84 = stackIntegerValue_84 + -integerValue2;
        stackIntegerValue_64 = stackIntegerValue_64 + -1;
      } while (stackIntegerValue_64 != 0);
      stackIntegerValue_80 = stackIntegerValue_80 - integerValue2;
      stackIntegerValue_60 = stackIntegerValue_60 + -1;
    } while (stackIntegerValue_60 != 0);
  }
  return;
}
